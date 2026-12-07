/*
 * XREFs of ??_EDashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDashboardManager@implementation@Shell@Internal@Windows@winrt@@WDI@EAAPEAXI@Z
 * Callees:
 *     ??1DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::DashboardManager *__fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::`vector deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::DashboardManager::~DashboardManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x158);
  }
  return this;
}
