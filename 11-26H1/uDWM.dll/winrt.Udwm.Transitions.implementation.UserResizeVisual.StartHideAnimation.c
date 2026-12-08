/*
 * XREFs of ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 * Callers:
 *     ?StartHideAnimation@?$produce@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisual@345@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$?4AEAUUnloadDelegate@Transitions@Udwm@winrt@@$0A@@?$function@$$A6AXXZ@std@@QEAAAEAV01@AEAUUnloadDelegate@Transitions@Udwm@winrt@@@Z
 *     ??$get_weak@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@?$root_implements@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@U1345@UIUserResizeVisualNative@@@impl@winrt@@IEAA?AU?$weak_ref@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@2@XZ
 *     ?AnimationDuration@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAMXZ
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMMV?$function@$$A6AXXZ@std@@@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _winrt::Udwm::Transitions::implementation::UserResizeVisual::StartHideAnimation_::_2_::_lambda_1_::__lambda_1_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::StartHideAnimation(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  CAcrylicSheet *v5; // rsi
  CFadeOut *v6; // rcx
  __int64 v7; // rcx
  float v8; // xmm0_4
  __int64 result; // rax
  __int64 v10[7]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+68h] [rbp-10h]
  CFadeOut *v12; // [rsp+A0h] [rbp+28h] BYREF
  __int64 *v13; // [rsp+A8h] [rbp+30h]
  CFadeOut *v14; // [rsp+B0h] [rbp+38h] BYREF
  __int64 *v15; // [rsp+B8h] [rbp+40h]

  v13 = a2;
  std::function<void (void)>::operator=<winrt::Udwm::Transitions::UnloadDelegate &,0>((CFadeOut *)(a1 + 104));
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 232) )
  {
    CTopLevelWindow3D::StartAnimation(v4, 0xFu);
  }
  v5 = *(CAcrylicSheet **)(a1 + 40);
  v15 = v10;
  winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>::get_weak<winrt::Udwm::Transitions::implementation::UserResizeVisual>(
    a1 + 16,
    &v12);
  v6 = v12;
  v12 = 0LL;
  v14 = v6;
  v11 = 0LL;
  if ( CFadeOut::IsIndependent(v6) )
  {
    v10[0] = (__int64)off_1800FFD68;
    v14 = 0LL;
    v10[1] = v7;
    v11 = v10;
  }
  v8 = winrt::Udwm::Transitions::implementation::UserResizeVisual::AnimationDuration((CTopLevelWindow3D **)a1);
  CAcrylicSheet::StartAlphaAnimation(v5, 1.0, 0.0, v8, (__int64)v10);
  result = winrt::Udwm::Transitions::implementation::UserResizeVisual::StartHideAnimation_::_2_::_lambda_1_::__lambda_1_((__int64 *)&v14);
  if ( v12 )
  {
    result = winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)&v12);
  }
  if ( *a2 )
  {
    return winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)a2);
  }
  return result;
}
