/*
 * XREFs of ??_G?$heap_implements@UProcessTracker@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessTracker@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::ProcessTracker *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessTracker>::`scalar deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::ProcessTracker *a1,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::ProcessTracker::~ProcessTracker(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x78);
  }
  return a1;
}
