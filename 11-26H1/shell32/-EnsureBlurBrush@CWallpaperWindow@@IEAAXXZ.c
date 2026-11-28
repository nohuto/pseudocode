/*
 * XREFs of ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1800F2CD0 (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 * Callees:
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F1F2C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800F3358 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0CompositionEffectSourceParameter@Composition@UI@Windows@winrt@@QEAA@AEBUhstring@param@4@@Z @ 0x1801732F0 (--0CompositionEffectSourceParameter@Composition@UI@Windows@winrt@@QEAA@AEBUhstring@param@4@@Z.c)
 *     ?Optimization@?$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBW4EffectOptimization@Effects@Composition@UI@Internal@Microsoft@3@@Z @ 0x1801CC338 (-Optimization@-$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussian.c)
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z @ 0x1801D04A8 (-SourceVisual@-$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurf.c)
 *     ?BlurAmount@?$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@M@Z @ 0x1801D1C8C (-BlurAmount@-$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBl.c)
 *     ?AreEffectsFast@?$consume_Windows_UI_Composition_ICompositionCapabilities@UICompositionCapabilities@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801D4690 (-AreEffectsFast@-$consume_Windows_UI_Composition_ICompositionCapabilities@UICompositionCapabilit.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1801D6CD0 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@@Z @ 0x1801F0AA0 (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Comp_ea_1801F0AA0.c)
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z @ 0x1801F0BB4 (-CreateSurfaceBrush@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Compo_ea_1801F0BB4.c)
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Microsoft@3@@Z @ 0x180201CA8 (-Append@-$consume_Windows_Foundation_Collections_IVector@U-$IVector@UUIElement@Xaml@UI@Microsoft.c)
 *     ?CreateVisualSurface@?$consume_Windows_UI_Composition_ICompositorWithVisualSurface@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180201CEC (-CreateVisualSurface@-$consume_Windows_UI_Composition_ICompositorWithVisualSurface@UCompositor@C.c)
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ @ 0x1802029D0 (-UpdateBlurSize@CWallpaperWindow@@IEAAXXZ.c)
 *     ?GetBlurDownscaleFactor@@YAIXZ @ 0x180202BE4 (-GetBlurDownscaleFactor@@YAIXZ.c)
 *     ??$CreateCompositionEffect@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ @ 0x180203B98 (--$CreateCompositionEffect@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CWallpaperWindow::EnsureBlurBrush(CWallpaperWindow *this)
{
  char v2; // si
  __int64 *v3; // r14
  char *v4; // rbx
  __int64 *v5; // rax
  void (__fastcall ***v6)(_QWORD, void *, _QWORD); // rcx
  __int64 v7; // rbx
  void (__fastcall ***v8)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // rax
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16[4]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h] BYREF
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp-18h] BYREF

  v18 = 0LL;
  v2 = 1;
  LODWORD(v17) = 1;
  v3 = (__int64 *)((char *)this + 136);
  v4 = (char *)this + 64;
  if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 17, &v18)
    || !winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilities<winrt::Windows::UI::Composition::ICompositionCapabilities>::AreEffectsFast((__int64 *)(*(_QWORD *)v4 + 24LL)) )
  {
    v2 = 0;
  }
  if ( v18 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v18);
  if ( v2 )
  {
    v5 = winrt::impl::consume_Windows_UI_Composition_ICompositorWithVisualSurface<winrt::Windows::UI::Composition::Compositor>::CreateVisualSurface(
           (__int64 *)(*(_QWORD *)v4 + 16LL),
           &v13);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 16, v5);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
    v6 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*((_QWORD *)this + 12);
    v18 = 0LL;
    if ( v6 )
      (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v18);
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
      (__int64 *)this + 16,
      (__int64 *)&v18);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
    v7 = *(_QWORD *)v4;
    v8 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*((_QWORD *)this + 16);
    v18 = 0LL;
    if ( v8 )
      (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v18);
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
      (__int64 **)(v7 + 16),
      &v13,
      (__int64 *)&v18);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
    CWallpaperWindow::UpdateBlurSize(this);
    CreateCompositionEffect<winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>(&v18);
    LODWORD(v17) = 0;
    winrt::impl::consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Optimization(
      (__int64 *)&v18,
      (unsigned int *)&v17);
    GetBlurDownscaleFactor();
    winrt::impl::consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::BlurAmount((__int64 *)&v18);
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"source");
    v9 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::Windows::UI::Composition::CompositionEffectSourceParameter::CompositionEffectSourceParameter(
                                                               (winrt::Windows::UI::Composition::CompositionEffectSourceParameter *)&v14,
                                                               (const struct winrt::param::hstring *)v16);
    v17 = 0LL;
    if ( v9 )
      (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v17);
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
      (__int64 *)&v18,
      &v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
    v10 = *((_QWORD *)this + 8);
    v17 = 0LL;
    if ( v18 )
      (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v17);
    v11 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
            (__int64 **)(v10 + 16),
            &v15,
            &v17);
    v12 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
            v11,
            &v14);
    winrt::Windows::Foundation::IUnknown::operator=(v3, v12);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
    v17 = 0LL;
    if ( v13 )
      (**v13)(v13, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v17);
    winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"source");
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
      (__int64 **)v3,
      v16,
      &v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  }
}
