/*
 * XREFs of ?Execute@BootRecoveringState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::BootRecoveringState::Execute(
        struct winrt::impl::shared_hstring_header *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 result; // rax

  result = a3;
  if ( a3 != 100 )
  {
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
      a1,
      (volatile signed __int32 *)a3,
      0x63u);
  }
  return result;
}
