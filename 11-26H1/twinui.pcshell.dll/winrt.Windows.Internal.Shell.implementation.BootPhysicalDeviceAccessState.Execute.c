/*
 * XREFs of ?Execute@BootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowPhysicalDeviceAccessTransitionScreen@BootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState::Execute(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3)
{
  POINT v3; // rcx

  v3 = (POINT)a3;
  if ( a3 )
  {
    v3 = (POINT)(a3 - 1);
    if ( a3 != 1 )
    {
      v3 = (POINT)(a3 - 2);
      if ( a3 != 2 )
      {
        v3 = (POINT)(a3 - 3);
        if ( a3 != 3 && a3 != 99 )
        {
          winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
            *(struct winrt::impl::shared_hstring_header **)&v3,
            (volatile signed __int32 *)a3,
            0x62u);
        }
      }
    }
  }
  winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState::ShowPhysicalDeviceAccessTransitionScreen(
    v3,
    a2);
}
