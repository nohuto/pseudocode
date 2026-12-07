/*
 * XREFs of ??_EWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EWindowTabHost@implementation@Shell@Internal@Windows@winrt@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::WindowTabHost *__fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::WindowTabHost::~WindowTabHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x370);
  }
  return this;
}
