/*
 * XREFs of ??0AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@@Z
 * Callers:
 *     ??$create_and_initialize@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@PEAVCTopLevelWindow3D@@@impl@winrt@@YAPEAUAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@1@$$QEAPEAVCTopLevelWindow3D@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@V?$tuple@UAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@@std@@@impl@winrt@@QEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *__fastcall winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::AnimatedTransitionVisualWrapper(
        winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper *this,
        struct CTopLevelWindow3D *a2,
        __int64 a3)
{
  CBaseObject *v4; // r9
  CAnimatedTransitionVisual **v5; // rsi
  LONG v6; // edi
  CAnimatedTransitionVisual *v7; // rcx
  int v8; // eax
  struct CVisual *RootVisualNoAddRef; // rax
  int v10; // eax
  struct CVisual *v11; // rax
  int v12; // eax
  LONG v13; // edx
  int v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  struct tagRECT v18; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>>::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>>(
    (__int64)this,
    (__int64)a2,
    a3,
    (__int64)a2);
  _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&`winrt::get_module_lock'::`2'::s_lock));
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)this + 3);
  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,std::tuple<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>'};
  *((_QWORD *)this + 4) = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper>::`vftable';
  v5 = (CAnimatedTransitionVisual **)((char *)this + 40);
  v6 = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = v4;
  if ( v4 )
  {
    CBaseObject::AddRef(v4);
  }
  *((_DWORD *)this + 14) = -1;
  *((_BYTE *)this + 60) = 0;
  v7 = *v5;
  *v5 = 0LL;
  if ( v7 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v7 + 8));
  }
  v8 = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 5);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      14LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v8,
      v15);
  }
  CTopLevelWindow::GetActualWindowRect(
    *(CTopLevelWindow **)(*(_QWORD *)(*((_QWORD *)this + 6) + 232LL) + 440LL),
    &v18,
    1,
    1,
    1);
  RootVisualNoAddRef = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(
                                           *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 6) + 232LL) + 440LL),
                                           0);
  v10 = CAnimatedTransitionVisual::SetVisual(*v5, RootVisualNoAddRef, 1, &v18);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      23LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v10,
      v16);
  }
  v11 = (struct CVisual *)CTopLevelWindow::GetRootVisualNoAddRef(
                            *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 6) + 232LL) + 440LL),
                            0);
  v12 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(*v5, v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      27LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.animatedtransitionvisualwrapper.cpp",
      (const char *)(unsigned int)v12,
      v16);
  }
  v13 = 0;
  if ( v18.right - v18.left >= 0 )
  {
    v13 = v18.right - v18.left;
  }
  LODWORD(v17) = v13;
  if ( v18.bottom - v18.top >= 0 )
  {
    v6 = v18.bottom - v18.top;
  }
  HIDWORD(v17) = v6;
  CVisual::SetSize((CAnimatedTransitionVisual *)((char *)*v5 + 8), v13, v6);
  *((_QWORD *)*v5 + 111) = v17;
  CVisual::SetInterpolationMode((__int64)*v5 + 8, 1);
  return this;
}
