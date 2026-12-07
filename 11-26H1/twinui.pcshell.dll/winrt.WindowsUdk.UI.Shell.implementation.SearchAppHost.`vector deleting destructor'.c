/*
 * XREFs of ??_ESearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost *__fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost::`vector deleting destructor'(
        winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost *this,
        char a2)
{
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost::~SearchAppHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return this;
}
