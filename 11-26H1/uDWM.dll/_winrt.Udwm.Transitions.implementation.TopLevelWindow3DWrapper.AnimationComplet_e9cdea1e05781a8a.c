/*
 * XREFs of _winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::AnimationComplete_::_5_::_lambda_1_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::AnimationComplete_::_5_::_lambda_1__long_::_Do_call
 * Callees:
 *     ??$?9UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@YA_NAEBU?$com_ptr@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@0@$$T@Z
 *     ?get@?$weak_ref@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::AnimationComplete_::_5_::_lambda_1_::operator()(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  bool v3; // al
  const char *v4; // r9
  IUnknownVtbl *lpVtbl; // rbx
  signed int v6; // eax
  __int64 v7; // r8
  __int64 result; // rax
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  const char *v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IUnknown v13; // [rsp+50h] [rbp+8h] BYREF

  winrt::weak_ref<winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>::get(a1, &v13);
  v3 = winrt::operator!=<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition>(
         (__int64)&v13,
         v1,
         v2);
  try
  {
    lpVtbl = v13.lpVtbl;
    if ( v3 )
    {
      v9 = 1111;
      v10 = "clientcore\\windows\\dwm\\udwm\\objfre\\amd64\\winrt/Udwm.Transitions.h";
      v11 = 0LL;
      v6 = (*(__int64 (__fastcall **)(ULONG (__cdecl *)(IUnknown *)))(*(_QWORD *)v13.lpVtbl[1].Release + 24LL))(v13.lpVtbl[1].Release);
      if ( v6 < 0 )
      {
        winrt::throw_hresult(v6, &v9, v7);
      }
    }
    if ( lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x68,
                           (unsigned int)"clientcore\\windows\\dwm\\udwm\\transitions.toplevelwindow3dwrapper.cpp",
                           v4);
  }
  return result;
}
