/*
 * XREFs of ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 * Callers:
 *     ??$create_and_initialize@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@impl@winrt@@YAPEAUUserResizeVisual@implementation@Transitions@Udwm@1@AEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@V?$tuple@UUserResizeVisual@Transitions@Udwm@winrt@@UIUserResizeVisualNative@@@std@@@impl@winrt@@QEAA@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?Rect@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXAEBU0Foundation@Windows@5@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
winrt::Udwm::Transitions::implementation::UserResizeVisual *__fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::UserResizeVisual(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        struct CTopLevelWindow3D *a2)
{
  __int64 v3; // rdx
  CBaseObject *v4; // r10
  char v5; // r9
  __int64 *v6; // rsi
  LONG v7; // edi
  CBaseObject *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  LONG v11; // eax
  int v13; // [rsp+20h] [rbp-48h]
  struct tagRECT v14; // [rsp+30h] [rbp-38h] BYREF
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v15; // [rsp+40h] [rbp-28h]
  struct tagRECT v16; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15 = this;
  winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>((__int64)this);
  _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&`winrt::get_module_lock'::`2'::s_lock));
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)this + 3);
  *(_QWORD *)this = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>'};
  *((_BYTE *)this + 32) = v5;
  v6 = (__int64 *)((char *)this + 40);
  v7 = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = v4;
  if ( v4 )
  {
    CBaseObject::AddRef(v4);
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v8 = (CBaseObject *)*v6;
  *v6 = 0LL;
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  LOBYTE(v3) = *((_BYTE *)this + 32);
  v9 = CAcrylicSheet::Create(
         *(struct CWindowData **)(*((_QWORD *)this + 8) + 232LL),
         v3,
         (struct CAcrylicSheet **)this + 5);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      22LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v9,
      v13);
  }
  v10 = *((_QWORD *)this + 8);
  *((_DWORD *)this + 20) = *(_DWORD *)(*(_QWORD *)(v10 + 232) + 744LL) & 0xFFF;
  CTopLevelWindow::GetActualWindowRect(*(CTopLevelWindow **)(*(_QWORD *)(v10 + 232) + 440LL), &v16, 0, 1, 1);
  *(float *)&v14.left = (float)v16.left;
  *(float *)&v14.top = (float)v16.top;
  v11 = 0;
  if ( v16.right - v16.left >= 0 )
  {
    v11 = v16.right - v16.left;
  }
  *(float *)&v14.right = (float)v11;
  if ( v16.bottom - v16.top >= 0 )
  {
    v7 = v16.bottom - v16.top;
  }
  *(float *)&v14.bottom = (float)v7;
  winrt::Udwm::Transitions::implementation::UserResizeVisual::Rect(this, &v14);
  CVisual::SetInterpolationMode(*v6, 1);
  return this;
}
