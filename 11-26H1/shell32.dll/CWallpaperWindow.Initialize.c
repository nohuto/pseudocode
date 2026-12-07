/*
 * XREFs of ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z
 * Callees:
 *     ??$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Root@?$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?UpdateSize@CWallpaperWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWallpaperWindow::Initialize(CWallpaperWindow *this, __int64 a2)
{
  char *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  HWND v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, void **); // rdi
  struct IUnknown *v11; // rdx
  void **v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  __int64 *v15; // rax
  char *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 *v19; // rax
  char *v20; // r14
  __int64 v21; // r8
  __int64 *v22; // r15
  void (__fastcall ***v23)(_QWORD, void *, __int64 *); // rcx
  __int64 v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rcx
  signed int v27; // eax
  __int64 v28; // r8
  void (__fastcall ***v29)(_QWORD, void *, __int64 *); // rcx
  __int64 v30; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-38h] BYREF
  __int128 v32; // [rsp+40h] [rbp-30h]
  __int64 v33; // [rsp+50h] [rbp-20h] BYREF
  __int64 v34; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = (char *)this + 64;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 40LL))(
         *((_QWORD *)this + 7),
         (char *)this + 64);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (HWND)SHCreateWorkerWindowW((__int64)CImpWndProc::s_WndProc, a2, 0LL, 1207959552LL, 0LL, (__int64)this);
    *((_QWORD *)this + 1) = v8;
    if ( v8 )
    {
      SetChildWindowNoActivate(v8);
      CWallpaperWindow::UpdateSize(this);
      winrt::impl::as<Windows::UI::Composition::Desktop::ICompositorDesktopInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v30,
        *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*(_QWORD *)v4 + 16LL));
      v9 = v30;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v30 + 24LL);
      v12 = winrt::put_abi((CWallpaperWindow *)((char *)this + 80), v11);
      v13 = v10(v9, *((_QWORD *)this + 1), 0LL, v12);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
                (__int64 *)(*(_QWORD *)v4 + 16LL),
                &v33);
        v16 = (char *)this + 88;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 11, v15);
        if ( v33 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v33);
        }
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Opacity(
          (__int64 *)this + 11,
          v17,
          v18);
        v19 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                (__int64 *)(*(_QWORD *)v4 + 16LL),
                &v33);
        v20 = (char *)this + 96;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 12, v19);
        if ( v33 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v33);
        }
        v33 = 0x46FFFE0046FFFE00LL;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 12,
          &v33,
          v21);
        v22 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
                (__int64 *)this + 11,
                &v34);
        v23 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v20;
        if ( *(_QWORD *)v20 )
        {
          v33 = 0LL;
          (**v23)(v23, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v33);
          v24 = v33;
          v25 = v33;
        }
        else
        {
          v24 = 0LL;
          v25 = 0LL;
        }
        v33 = v24;
        v26 = *v22;
        v31 = 0;
        v32 = 0LL;
        v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 72LL))(v26);
        if ( v27 < 0 )
        {
          winrt::throw_hresult(v27, &v31, v28);
        }
        if ( v25 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v33);
        }
        if ( v34 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v34);
        }
        v29 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v16;
        if ( *(_QWORD *)v16 )
        {
          v34 = 0LL;
          (**v29)(v29, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v34);
          v33 = v34;
        }
        else
        {
          v33 = 0LL;
        }
        winrt::impl::consume_Windows_UI_Composition_ICompositionTarget<winrt::Windows::UI::Composition::Desktop::DesktopWindowTarget>::Root(
          (__int64 *)this + 10,
          &v33,
          v28);
        if ( v33 )
        {
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v33);
        }
        CWallpaperWindow::EnsureBlurBrush(this);
        if ( v9 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v30);
        }
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          249LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
          (const char *)(unsigned int)v13);
        if ( v9 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v30);
        }
        return v14;
      }
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      233LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
