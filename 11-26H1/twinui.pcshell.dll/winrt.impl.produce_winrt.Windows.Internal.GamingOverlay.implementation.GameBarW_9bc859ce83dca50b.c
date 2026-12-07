/*
 * XREFs of ?add_StateChanged@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StateChanged@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAA?AUevent_token@6@AEBU?$TypedEventHandler@UGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@W4GameBarWindowState@2345@@Foundation@56@@Z
 *     __security_check_cookie
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl,winrt::Windows::Internal::GamingOverlay::IGameBarWindowControl>::add_StateChanged(
        __int64 a1,
        IUnknown *a2,
        PVOID *a3)
{
  __int64 result; // rax
  PVOID v4; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v5; // [rsp+28h] [rbp-20h] BYREF

  try
  {
    v5 = a2;
    *a3 = *winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::StateChanged(
             (RTL_SRWLOCK *)((a1 - 16) & -(__int64)(a1 != 0)),
             &v4,
             &v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
