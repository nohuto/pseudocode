/*
 * XREFs of ?add_ConnectionCenterRequested@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension>::add_ConnectionCenterRequested(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID v10; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v5 = RtlPublishWnfStateData(WNF_SHEL_B2C_CONNECTION_CENTER_PROVIDER_SUBSCRIBED, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      858LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v5,
      ExplicitScope);
  }
  v6 = a1 + 64;
  if ( !a1 )
  {
    v6 = 160LL;
  }
  try
  {
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::add(
      (RTL_SRWLOCK *)v6,
      &v10,
      &v11);
    *a3 = v10;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v10);
  }
  return result;
}
