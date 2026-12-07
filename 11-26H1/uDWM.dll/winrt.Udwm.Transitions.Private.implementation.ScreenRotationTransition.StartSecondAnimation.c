/*
 * XREFs of ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??$as@UITransitionStateNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCAnimationEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?GetAnimationID@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAK_N@Z
 *     ?log@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@QEAAXPEBG@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?ResponsiveRotationBeginSchedulingSecondAnimation@UDwmTrace@@SAXXZ
 *     ?ResponsiveRotationFinishSchedulingSecondAnimation@UDwmTrace@@SAXXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::StartSecondAnimation(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  CRectangleVisual *v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  struct CVisual *v10; // rdx
  CAnimatedTransitionVisual *v11; // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, char *, char *, _QWORD); // r12
  __int64 v14; // rcx
  int v15; // eax
  signed __int32 v16; // eax
  int v17; // r14d
  int AnimationID; // r14d
  struct tagPOINT v19; // r8
  unsigned int v20; // edx
  int v21; // ebx
  signed __int32 v22; // eax
  __int64 v23; // rax
  int started; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // [rsp+28h] [rbp-39h]
  CAnimationEngine *v29; // [rsp+38h] [rbp-29h] BYREF
  struct tagPOINT v30; // [rsp+40h] [rbp-21h] BYREF
  CRectangleVisual *v31; // [rsp+48h] [rbp-19h] BYREF
  CAnimatedTransitionVisual *v32; // [rsp+50h] [rbp-11h] BYREF
  __int64 v33; // [rsp+58h] [rbp-9h] BYREF
  __int128 v34; // [rsp+60h] [rbp-1h] BYREF
  __int64 v35; // [rsp+70h] [rbp+Fh]
  unsigned int v36; // [rsp+78h] [rbp+17h]
  struct tagRECT v37; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
    (volatile signed __int32 **)this + 13,
    (__int64)L"Start second animation");
  UDwmTrace::ResponsiveRotationBeginSchedulingSecondAnimation(v3, v2);
  winrt::Windows::Foundation::IUnknown::as<ITransitionStateNative>(
    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6,
    &v33);
  v4 = v33;
  (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v33 + 80LL))(v33, &v37);
  v31 = 0LL;
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v31);
  v5 = CSolidRectangleVisual::Create(&v31);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      344LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v5,
      v28);
  }
  v6 = v31;
  CSolidRectangleVisual::UpdateColor(v31, &stru_180109018);
  CRectangleVisual::SetRect(v6, &v37);
  v7 = (*(__int64 (__fastcall **)(CRectangleVisual *))(*(_QWORD *)v6 + 32LL))(v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      348LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v7,
      v28);
  }
  v8 = CContainerVisual::AddChild(*((CContainerVisual **)this + 7), (CBaseObject ***)v6);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      349LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v8,
      v28);
  }
  CVisual::MoveToFront(v6, 1);
  v32 = 0LL;
  v9 = CAnimatedTransitionVisual::Create(&v32);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      352LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v9,
      v28);
  }
  v10 = v6;
  v11 = v32;
  v12 = CAnimatedTransitionVisual::SetVisual(v32, v10, 1, &v37);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      353LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v12,
      v28);
  }
  if ( !*((_BYTE *)this + 80) )
  {
    v13 = *(__int64 (__fastcall **)(__int64, char *, char *, _QWORD))(*(_QWORD *)v4 + 48LL);
    v14 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0LL;
    if ( v14 )
    {
      CBaseObject::Release((CBaseObject *)(v14 + 8));
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 7);
    v15 = v13(v4, (char *)this + 56, (char *)this + 64, 0LL);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        357LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v15,
        v28);
    }
  }
  *((_BYTE *)this + 80) = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v30 = (struct tagPOINT)v11;
  v16 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v34, 8u, 1, &v30);
  v17 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xC2u, 0LL);
  }
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      362LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v17,
      v28);
  }
  CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v11, 109, 1);
  AnimationID = winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::GetAnimationID(this, 0);
  CVisual::MoveToFront((CVisual *)(*((_QWORD *)this + 8) + 8LL), 1);
  v19 = (struct tagPOINT)*((_QWORD *)this + 8);
  v30 = v19;
  v20 = v36 + 1;
  if ( v36 + 1 < v36 )
  {
    v21 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
  }
  else
  {
    v21 = 0;
    if ( v20 > HIDWORD(v35) )
    {
      v22 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v34, 8u, 1, &v30);
      v21 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0xC2u, 0LL);
      }
    }
    else
    {
      *(struct tagPOINT *)(v34 + 8LL * v36) = v19;
      v36 = v20;
    }
  }
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      367LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v21,
      v28);
  }
  CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(
    *((CAnimatedTransitionVisual **)this + 8),
    109,
    AnimationID);
  v30 = 0LL;
  CVisual::SetOffset(*((struct tagPOINT **)this + 7), &v30);
  CVisual::SetRotation(*((CVisual **)this + 7), 0.0);
  v29 = 0LL;
  v23 = *(_QWORD *)v4;
  v29 = 0LL;
  (*(void (__fastcall **)(__int64, CAnimationEngine **))(v23 + 72))(v4, &v29);
  started = CAnimationEngine::ScheduleStartAnimation(
              v29,
              (const struct std::nothrow_t *)0x6D,
              (__int64)&v34,
              (unsigned int *)this + 19);
  if ( started < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      379LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)started,
      v28);
  }
  v25 = CAnimationEngine::RegisterForAnimationCompleteNotification(
          v29,
          (struct IAnimationListener *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      380LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v25,
      v28);
  }
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::SetRotationState((__int64)this, 3);
  UDwmTrace::ResponsiveRotationFinishSchedulingSecondAnimation(v27, v26);
  wil::com_ptr_t<CAnimationEngine,wil::err_returncode_policy>::~com_ptr_t<CAnimationEngine,wil::err_returncode_policy>(&v29);
  CBitmapSourceArray::~CBitmapSourceArray((void **)&v34);
  wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v32);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v31);
  if ( v4 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v33);
  }
}
