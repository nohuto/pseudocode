/*
 * XREFs of ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1800F2CD0
 * Callers:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z @ 0x1800F2378 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?Root@?$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x1800F1DE0 (-Root@-$consume_Windows_UI_Composition_ICompositionTarget@UDesktopWindowTarget@Desktop@Compositi.c)
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F1EA8 (-CreateContainerVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F1F2C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F1FB0 (--$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F27CC (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800F328C (-Size@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F3728 (-CreateSpriteVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateSize@CWallpaperWindow@@IEAA_NXZ @ 0x1802168F8 (-UpdateSize@CWallpaperWindow@@IEAA_NXZ.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x180224B88 (-Opacity@-$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWallpaperWindow::Initialize(CWallpaperWindow *this, HWND a2)
{
  char *v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, void **, _QWORD, CWallpaperWindow *); // rdi
  struct IUnknown *v11; // rdx
  void **v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  _QWORD *v15; // rax
  char *v16; // rdi
  __int64 v17; // rax
  char *v18; // r14
  __int64 *v19; // r15
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // rcx
  __int64 v21; // rdx
  __int64 v22; // r14
  __int64 v23; // rcx
  int v24; // eax
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // rcx
  __int64 v26; // [rsp+30h] [rbp-40h] BYREF
  int v27; // [rsp+38h] [rbp-38h] BYREF
  __int128 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = (char *)this + 64;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 40LL))(
         *((_QWORD *)this + 7),
         (char *)this + 64);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = SHCreateWorkerWindowW(CImpWndProc::s_WndProc, a2, 0LL);
    *((_QWORD *)this + 1) = v8;
    if ( v8 )
    {
      SetChildWindowNoActivate(v8);
      CWallpaperWindow::UpdateSize(this);
      winrt::impl::as<Windows::UI::Composition::Desktop::ICompositorDesktopInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v26,
        *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*(_QWORD *)v4 + 16LL));
      v9 = v26;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **, _QWORD, CWallpaperWindow *))(*(_QWORD *)v26 + 24LL);
      v12 = winrt::put_abi((CWallpaperWindow *)((char *)this + 80), v11);
      v13 = v10(v9, *((_QWORD *)this + 1), 0LL, v12, 0LL, this);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
                (__int64 *)(*(_QWORD *)v4 + 16LL),
                &v29);
        v16 = (char *)this + 88;
        winrt::Windows::Foundation::IUnknown::operator=((char *)this + 88, v15);
        if ( v29 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v29);
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Opacity((char *)this + 88);
        v17 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
                *(_QWORD *)v4 + 16LL,
                &v29);
        v18 = (char *)this + 96;
        winrt::Windows::Foundation::IUnknown::operator=((char *)this + 96, v17);
        if ( v29 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v29);
        v29 = 0x46FFFE0046FFFE00LL;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          (char *)this + 96,
          &v29);
        v19 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
                (__int64 *)this + 11,
                &v30);
        v20 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v18;
        if ( *(_QWORD *)v18 )
        {
          v29 = 0LL;
          (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v29);
          v21 = v29;
          v22 = v29;
        }
        else
        {
          v21 = 0LL;
          v22 = 0LL;
        }
        v29 = v21;
        v23 = *v19;
        v27 = 0;
        v28 = 0LL;
        v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
        if ( v24 < 0 )
          winrt::throw_hresult((unsigned int)v24, &v27);
        if ( v22 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v29);
        if ( v30 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v30);
        v25 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v16;
        if ( *(_QWORD *)v16 )
        {
          v30 = 0LL;
          (**v25)(v25, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v30);
          v29 = v30;
        }
        else
        {
          v29 = 0LL;
        }
        winrt::impl::consume_Windows_UI_Composition_ICompositionTarget<winrt::Windows::UI::Composition::Desktop::DesktopWindowTarget>::Root(
          (__int64 *)this + 10,
          &v29);
        if ( v29 )
          winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v29);
        CWallpaperWindow::EnsureBlurBrush(this);
        if ( v9 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v26);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF9,
          (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
          (const char *)(unsigned int)v13);
        if ( v9 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v26);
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
      (void *)0xE9,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
