/*
 * XREFs of ?OnGlobalTimeUpdated@?$consume_Udwm_Transitions_Private_IScreenRotationTransition@UScreenRotationTransition@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?OnGlobalTimeUpdated@CGlobalTimeTrackVisual@@UEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UIScreenRotationTransition@Private@Transitions@Udwm@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIScreenRotationTransition@Private@Transitions@Udwm@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Udwm_Transitions_Private_IScreenRotationTransition<winrt::Udwm::Transitions::Private::ScreenRotationTransition>::OnGlobalTimeUpdated(
        __int64 (__fastcall ****a1)(_QWORD, __int64 *, __int64 *))
{
  __int64 v1; // r8
  signed int v2; // eax
  __int64 v3; // r8
  unsigned int v5; // [rsp+20h] [rbp-20h] BYREF
  const char *v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  signed int v8; // [rsp+50h] [rbp+10h] BYREF
  struct IUnknown v9; // [rsp+58h] [rbp+18h] BYREF

  v8 = 0;
  winrt::impl::try_as_with_reason<winrt::Udwm::Transitions::Private::IScreenRotationTransition,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v9,
    *a1,
    &v8);
  v5 = 20;
  v6 = "clientcore\\windows\\dwm\\udwm\\objfre\\amd64\\winrt\\Udwm.Transitions.Private.h";
  v7 = 0LL;
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v5, v1);
  }
  v5 = 22;
  v6 = "clientcore\\windows\\dwm\\udwm\\objfre\\amd64\\winrt\\Udwm.Transitions.Private.h";
  v7 = 0LL;
  v2 = (*((__int64 (__fastcall **)(IUnknownVtbl *))v9.lpVtbl->QueryInterface + 6))(v9.lpVtbl);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2, &v5, v3);
  }
  return winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v9);
}
