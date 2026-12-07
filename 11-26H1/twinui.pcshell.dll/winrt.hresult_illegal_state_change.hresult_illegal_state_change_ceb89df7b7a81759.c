/*
 * XREFs of ??0hresult_illegal_state_change@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ?HandleConnectionStateChange@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 */

winrt::hresult_illegal_state_change *__fastcall winrt::hresult_illegal_state_change::hresult_illegal_state_change(
        winrt::hresult_illegal_state_change *this,
        const struct winrt::param::hstring *a2,
        const struct winrt::impl::slim_source_location *a3)
{
  winrt::hresult_error::hresult_error(
    (__int64)this,
    winrt::impl::error_illegal_state_change,
    (__int64 *)a2,
    (unsigned int *)a3);
  return this;
}
