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
        struct CTopLevelWindow3D *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  CBaseObject *v6; // r10
  char v7; // r9
  __int64 *v8; // rsi
  LONG v9; // edi
  CBaseObject *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  LONG v13; // eax
  int v15; // [rsp+20h] [rbp-48h]
  struct tagRECT v16; // [rsp+30h] [rbp-38h] BYREF
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v17; // [rsp+40h] [rbp-28h]
  struct tagRECT v18; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LOBYTE(a4) = a3;
  v17 = this;
  winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>(
    (__int64)this,
    (__int64)a2,
    a3,
    a4);
  _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&`winrt::get_module_lock'::`2'::s_lock));
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)this + 3);
  *(_QWORD *)this = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,IUserResizeVisualNative>'};
  *((_BYTE *)this + 32) = v7;
  v8 = (__int64 *)((char *)this + 40);
  v9 = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = v6;
  if ( v6 )
  {
    CBaseObject::AddRef(v6);
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v10 = (CBaseObject *)*v8;
  *v8 = 0LL;
  if ( v10 )
  {
    CBaseObject::Release(v10);
  }
  LOBYTE(v5) = *((_BYTE *)this + 32);
  v11 = CAcrylicSheet::Create(
          *(struct CWindowData **)(*((_QWORD *)this + 8) + 232LL),
          v5,
          (struct CAcrylicSheet **)this + 5);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      22LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v11,
      v15);
  }
  v12 = *((_QWORD *)this + 8);
  *((_DWORD *)this + 20) = *(_DWORD *)(*(_QWORD *)(v12 + 232) + 744LL) & 0xFFF;
  CTopLevelWindow::GetActualWindowRect(*(CTopLevelWindow **)(*(_QWORD *)(v12 + 232) + 440LL), &v18, 0, 1, 1);
  *(float *)&v16.left = (float)v18.left;
  *(float *)&v16.top = (float)v18.top;
  v13 = 0;
  if ( v18.right - v18.left >= 0 )
  {
    v13 = v18.right - v18.left;
  }
  *(float *)&v16.right = (float)v13;
  if ( v18.bottom - v18.top >= 0 )
  {
    v9 = v18.bottom - v18.top;
  }
  *(float *)&v16.bottom = (float)v9;
  winrt::Udwm::Transitions::implementation::UserResizeVisual::Rect(this, &v16);
  CVisual::SetInterpolationMode(*v8, 1);
  return this;
}
