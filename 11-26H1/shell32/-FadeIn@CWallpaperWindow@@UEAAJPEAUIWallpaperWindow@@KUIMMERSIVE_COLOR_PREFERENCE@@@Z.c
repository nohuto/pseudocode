/*
 * XREFs of ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180216F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1800F2434 (-Duration@-$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Compositi.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801C5A08 (-CreateLinearEasingFunction@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Compositio.c)
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z @ 0x1801CB314 (-InsertKeyFrame@-$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimat.c)
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D1B18 (-CreateScalarKeyFrameAnimation@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composi.c)
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x1802173B0 (-StartAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition.c)
 *     ??4?$com_ptr_t@UIWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIWallpaperWindow@@@Z @ 0x1802174D8 (--4-$com_ptr_t@UIWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIWallpaperWin.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWallpaperWindow::FadeIn(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // r14
  signed int updated; // edi
  __int64 v10; // rdx
  UINT_PTR v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  _BYTE v20[32]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = g_wallpaperAnimationDurationMs;
  updated = CWallpaperWindow::UpdateWallpaper((CWallpaperWindow *)(a1 - 16), 0.0);
  if ( updated < 0 )
  {
    v10 = 178LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v12 = SetTimer(*(HWND *)(a1 - 8), 0x64uLL, (int)v8 + 100, 0LL);
  *(_QWORD *)(a1 + 16) = v12;
  if ( !v12 )
  {
    updated = ResultFromKnownLastError();
    if ( updated < 0 )
    {
      v10 = 181LL;
      goto LABEL_3;
    }
  }
  wil::com_ptr_t<IWallpaperWindow,wil::err_returncode_policy>::operator=(a1 + 128, a2);
  *(_DWORD *)(a1 + 136) = a3;
  *(_QWORD *)(a1 + 140) = a4;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*(_QWORD *)(a1 + 48) + 16LL),
    &v18);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(*(_QWORD *)(a1 + 48) + 16LL),
    &v19);
  v15 = v19;
  v21 = 0LL;
  if ( v19 )
    (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v21);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v18,
    v13,
    v14,
    &v21);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  v21 = 0LL;
  if ( v15 )
    (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v21);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v18,
    v16,
    v17,
    &v21);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  v21 = 10000 * v8;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 *)&v18,
    &v21);
  v21 = 0LL;
  if ( v18 )
    (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::ContainerVisual>::StartAnimation(
    a1 + 72,
    v20,
    &v21);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  return 0LL;
}
