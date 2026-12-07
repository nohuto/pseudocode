/*
 * XREFs of ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr_t@UIWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIWallpaperWindow@@@Z
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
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
  __int64 v18; // r8
  void (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  _QWORD v21[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = g_wallpaperAnimationDurationMs;
  updated = CWallpaperWindow::UpdateWallpaper((CWallpaperWindow *)(a1 - 16), 0.0);
  if ( updated < 0 )
  {
    v10 = 178LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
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
  wil::com_ptr_t<IWallpaperWindow,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 128), a2);
  *(_DWORD *)(a1 + 136) = a3;
  *(_QWORD *)(a1 + 140) = a4;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)(*(_QWORD *)(a1 + 48) + 16LL),
    &v19);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    (__int64 *)(*(_QWORD *)(a1 + 48) + 16LL),
    &v20);
  v15 = v20;
  v22 = 0LL;
  if ( v20 )
  {
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v22);
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v19,
    v13,
    v14,
    &v22);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
  v22 = 0LL;
  if ( v15 )
  {
    (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v22);
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    (__int64 *)&v19,
    v16,
    v17,
    &v22);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
  v22 = 10000 * v8;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 *)&v19,
    &v22,
    v18);
  v22 = 0LL;
  if ( v19 )
  {
    (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v22);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::ContainerVisual>::StartAnimation(
    (__int64 *)(a1 + 72),
    v21,
    &v22);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
  return 0LL;
}
