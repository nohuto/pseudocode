/*
 * XREFs of ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ??$CreateCompositionEffect@UGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ
 *     ??0CompositionEffectSourceParameter@Composition@UI@Windows@winrt@@QEAA@AEBUhstring@param@4@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Microsoft@3@@Z
 *     ?AreEffectsFast@?$consume_Windows_UI_Composition_ICompositionCapabilities@UICompositionCapabilities@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?BlurAmount@?$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@@Z
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?CreateVisualSurface@?$consume_Windows_UI_Composition_ICompositorWithVisualSurface@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetBlurDownscaleFactor@@YAIXZ
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Optimization@?$consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect@UIGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBW4EffectOptimization@Effects@Composition@UI@Internal@Microsoft@3@@Z
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
void __fastcall CWallpaperWindow::EnsureBlurBrush(CWallpaperWindow *this)
{
  char v2; // si
  __int64 *v3; // r14
  char *v4; // rbx
  __int64 v5; // r8
  __int64 *v6; // rax
  void (__fastcall ***v7)(_QWORD, void *, _QWORD); // rcx
  __int64 v8; // rbx
  void (__fastcall ***v9)(_QWORD, void *, _QWORD); // rcx
  __int64 v10; // rdx
  void (__fastcall ***v11)(_QWORD, void *, struct IUnknown *); // rcx
  __int64 v12; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rax
  void (__fastcall ***v15)(_QWORD, void *, struct IUnknown *); // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18[4]; // [rsp+38h] [rbp-40h] BYREF
  struct IUnknown v19; // [rsp+58h] [rbp-20h] BYREF
  void (__fastcall ***v20)(_QWORD, void *, struct IUnknown *); // [rsp+60h] [rbp-18h] BYREF

  v20 = 0LL;
  v2 = 1;
  LODWORD(v19.lpVtbl) = 1;
  v3 = (__int64 *)((char *)this + 136);
  v4 = (char *)this + 64;
  if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 17, &v20)
    || !winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilities<winrt::Windows::UI::Composition::ICompositionCapabilities>::AreEffectsFast((__int64 *)(*(_QWORD *)v4 + 24LL)) )
  {
    v2 = 0;
  }
  if ( v20 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v20);
  }
  if ( v2 )
  {
    v6 = winrt::impl::consume_Windows_UI_Composition_ICompositorWithVisualSurface<winrt::Windows::UI::Composition::Compositor>::CreateVisualSurface(
           (__int64 *)(*(_QWORD *)v4 + 16LL),
           &v15,
           v5);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 16, v6);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
    v7 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*((_QWORD *)this + 12);
    v20 = 0LL;
    if ( v7 )
    {
      (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v20);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
      (__int64 *)this + 16,
      (__int64 *)&v20);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
    v8 = *(_QWORD *)v4;
    v9 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*((_QWORD *)this + 16);
    v20 = 0LL;
    if ( v9 )
    {
      (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v20);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
      (__int64 **)(v8 + 16),
      &v15,
      (__int64 *)&v20);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
    CWallpaperWindow::UpdateBlurSize(this);
    CreateCompositionEffect<winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>(&v20);
    LODWORD(v19.lpVtbl) = 0;
    winrt::impl::consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Optimization(
      (__int64 *)&v20,
      (unsigned int *)&v19);
    GetBlurDownscaleFactor();
    winrt::impl::consume_Microsoft_Internal_UI_Composition_Effects_IGaussianBlurEffect<winrt::Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::BlurAmount(
      (__int64 *)&v20,
      v10);
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"source");
    v11 = *(void (__fastcall ****)(_QWORD, void *, struct IUnknown *))winrt::Windows::UI::Composition::CompositionEffectSourceParameter::CompositionEffectSourceParameter(
                                                                        (winrt::Windows::UI::Composition::CompositionEffectSourceParameter *)&v16,
                                                                        (const struct winrt::param::hstring *)v18);
    v19.lpVtbl = 0LL;
    if ( v11 )
    {
      (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v19);
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
      (__int64 *)&v20,
      &v19);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
    v12 = *((_QWORD *)this + 8);
    v19.lpVtbl = 0LL;
    if ( v20 )
    {
      (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v19);
    }
    v13 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
            (__int64 **)(v12 + 16),
            &v17,
            (__int64 *)&v19);
    v14 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
            v13,
            &v16);
    winrt::Windows::Foundation::IUnknown::operator=(v3, v14);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
    v19.lpVtbl = 0LL;
    if ( v15 )
    {
      (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v19);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"source");
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
      (__int64 **)v3,
      v18,
      (__int64 *)&v19);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  }
}
