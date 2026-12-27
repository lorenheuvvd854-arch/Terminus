// Minimal Objective-C Foundation stub used only by the Linux clang syntax check.
// It intentionally provides no runtime; it exists to type-check profile tables
// and public headers when a macOS SDK is unavailable.
#ifndef CI_STUB_FOUNDATION_H
#define CI_STUB_FOUNDATION_H

#include <stddef.h>
#include <stdint.h>

#define NS_ASSUME_NONNULL_BEGIN
#define NS_ASSUME_NONNULL_END
#define FOUNDATION_EXPORT extern
#define NS_ENUM(_type, _name) \
    typedef enum _name : _type _name; enum _name : _type
#define NS_OPTIONS(_type, _name) \
    typedef _type _name; enum : _type

typedef signed long NSInteger;
typedef unsigned long NSUInteger;
typedef signed char BOOL;
#define YES ((BOOL)1)
#define NO ((BOOL)0)

@interface NSString
+ (instancetype)stringWithUTF8String:(const char *)utf8String;
- (BOOL)isEqualToString:(NSString *)aString;
@end

#endif
