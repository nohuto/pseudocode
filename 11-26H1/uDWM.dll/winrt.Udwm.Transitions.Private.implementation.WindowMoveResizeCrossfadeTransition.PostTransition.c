/*
 * XREFs of ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?PostTransition@?$produce@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$as@UITransitionAnimationVisualNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$get_weak@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@?$root_implements@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@U13456@@impl@winrt@@IEAA?AU?$weak_ref@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@2@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AdjustFinalRectToPreserveAspectRatio@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAA?AURect@Foundation@Windows@6@AEBU7896@0@Z
 *     ?AdjustSnapUIArrangementStartRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?AnimationComplete@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBUAnimationCompletedHandler@Transitions@Udwm@3@@Z
 *     ?AnimationsEnabled@?$consume_Udwm_Transitions_ITransitionState@UITransitionState@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?BeginRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?BeginRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Cancel@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?EndRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?GetAbsoluteWindowRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsInSnapUIArrangement@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@HH@Z
 *     ?StartAnimation@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransitionType@Transitions@Udwm@3@AEBURect@Foundation@Windows@3@@Z
 *     ?StartCrossfadeAnimation@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     ?WindowMoveResizeCrossfadeAnimationScheduled@UDwmTrace@@SAXXZ
 *     ?WindowMoveResizeCrossfadeBeginPostTransition@UDwmTrace@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pdddd_EtwEventWriteTransfer
 *     winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_5_::_lambda_1___
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition(
        winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *this,
        __int64 a2)
{
  int v3; // esi
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rbx
  char v5; // di
  int v6; // esi
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // rax
  _OWORD *v8; // rax
  __int64 v9; // rcx
  float *v10; // r12
  float v11; // xmm7_4
  int v12; // edi
  float v13; // xmm6_4
  float v14; // xmm1_4
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 v20; // [rsp+48h] [rbp-29h] BYREF
  __int128 v21; // [rsp+58h] [rbp-19h] BYREF
  _OWORD v22[3]; // [rsp+68h] [rbp-9h] BYREF
  void (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // [rsp+D8h] [rbp+67h] BYREF
  void (__fastcall ***v24)(_QWORD, __int64 *, __int64 *); // [rsp+E0h] [rbp+6Fh] BYREF
  void (__fastcall ***v25)(_QWORD, __int64 *, __int64 *); // [rsp+E8h] [rbp+77h] BYREF

  LODWORD(v23) = 0;
  UDwmTrace::WindowMoveResizeCrossfadeBeginPostTransition((__int64)this, a2);
  v24 = 0LL;
  v3 = 1;
  LODWORD(v23) = 1;
  if ( !winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 3, &v24)
    || !winrt::impl::consume_Udwm_Transitions_ITransitionState<winrt::Udwm::Transitions::ITransitionState>::AnimationsEnabled((__int64 **)this + 3) )
  {
    v4 = v23;
    goto LABEL_6;
  }
  v4 = 0LL;
  v23 = 0LL;
  v3 = 3;
  if ( !winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4, &v23) )
  {
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  v5 = 1;
LABEL_7:
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    if ( v4 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v23);
    }
  }
  if ( (v3 & 1) != 0 )
  {
    v3 &= ~1u;
  }
  if ( v5 )
  {
    winrt::impl::root_implements<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::Private::WindowMoveResizeCrossfadeTransition>::get_weak<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition>(
      (__int64)this,
      &v23);
    v6 = v3 | 8;
    v7 = v23;
    v23 = 0LL;
    v25 = v7;
    winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::PostTransition_::_5_::_lambda_1___(
      &v24,
      (__int64 *)&v25);
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AnimationComplete(
      (__int64 **)this + 4,
      (__int64 *)&v24);
    if ( v24 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v24);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((__int64 *)&v23);
    }
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::GetAbsoluteWindowRect(
      (__int64 *)this + 4,
      &v20);
    v8 = winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::BeginRect(
           (__int64 *)this + 5,
           &v21);
    v20 = *winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::AdjustFinalRectToPreserveAspectRatio(
             v9,
             v22,
             (__int64)v8,
             (float *)&v20);
    v10 = (float *)((char *)this + 76);
    if ( winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::IsInSnapUIArrangement((__int64 **)this + 4) )
    {
      *(_OWORD *)v10 = *winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AdjustSnapUIArrangementStartRect(
                          (_QWORD *)this + 4,
                          v22,
                          (winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition *)((char *)this + 76));
      winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::BeginRect(
        (__int64 **)this + 5,
        (__int128 *)((char *)this + 76));
    }
    winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::EndRect(
      (__int64 **)this + 5,
      &v20);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v11 = *((float *)this + 20);
      v12 = (int)(float)(v11 + *((float *)this + 22));
      v13 = *v10;
      v14 = *v10 + *((float *)this + 21);
      v15 = winrt::Windows::Foundation::IUnknown::as<ITransitionAnimationVisualNative>(
              (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4,
              &v24);
      v6 |= 4u;
      LODWORD(v23) = v6;
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 56LL))(*v15);
      McTemplateU0pdddd_EtwEventWriteTransfer(
        (unsigned int)(int)v11,
        v17,
        *(_QWORD *)(*(_QWORD *)(v16 + 232) + 40LL),
        (int)v13,
        (int)v11,
        (int)v14,
        v12);
    }
    if ( (v6 & 4) != 0 )
    {
      if ( v24 )
      {
        winrt::com_ptr<IBitmapManager>::unconditional_release_ref((__int64 *)&v24);
      }
    }
    winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::StartAnimation(
      (__int64 **)this + 4,
      (unsigned int *)this + 12,
      (__int128 *)((char *)this + 76));
    winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::StartAnimation((__int64 *)this + 5);
    winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::StartCrossfadeAnimation((CAnimationResource **)this);
    *((_BYTE *)this + 72) = 1;
    UDwmTrace::WindowMoveResizeCrossfadeAnimationScheduled(v19, v18);
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition::Cancel(this);
  }
}
