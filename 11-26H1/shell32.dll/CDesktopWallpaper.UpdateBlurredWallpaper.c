/*
 * XREFs of ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopBrowser@@UEAAXAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callees:
 *     ??$as@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4CompositionEffectBrush@Composition@UI@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_CreateCrossFadeAnimation@CDesktopWallpaper@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@K@Z
 *     ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 *     ?AreEffectsFast@?$consume_Windows_UI_Composition_ICompositionCapabilities@UICompositionCapabilities@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionScopedBatch@UICompositionScopedBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@_N@Z
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RealizationSize@?$consume_Windows_UI_Composition_Internal_ICompositionVisualSurfacePartner@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeMaxTextureSize@Composition@@QEBAIXZ
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?SourceSize@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?SourceVisual@?$consume_Windows_UI_Composition_ICompositionVisualSurface@UICompositionVisualSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUVisual@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_808368040b0a38c5324cc6b8b7c5b108_::_lambda_808368040b0a38c5324cc6b8b7c5b108_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDesktopWallpaper::UpdateBlurredWallpaper(
        CDesktopWallpaper *this,
        struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2)
{
  char v3; // bl
  int SystemMetrics; // r14d
  int v5; // r15d
  int v6; // r12d
  int v7; // r13d
  Composition *v8; // rcx
  char v9; // si
  int v10; // eax
  float v11; // xmm0_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  char v14; // si
  __int64 v15; // r8
  __int64 *v16; // rax
  int v17; // r15d
  int v18; // r12d
  char v19; // si
  __int64 *v20; // rax
  void (__fastcall ***v21)(_QWORD, void *, _QWORD); // rcx
  int *v22; // rsi
  char v23; // al
  __int64 *v24; // r15
  char v25; // r14
  char *v26; // rsi
  __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 *v30; // rax
  void (__fastcall ***v31)(_QWORD, void *, _QWORD); // rcx
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // ebx
  char v36; // [rsp+28h] [rbp-99h]
  struct tagSIZE v37; // [rsp+30h] [rbp-91h] BYREF
  __int64 *v38; // [rsp+38h] [rbp-89h] BYREF
  int v39; // [rsp+40h] [rbp-81h]
  int v40; // [rsp+44h] [rbp-7Dh]
  int v41; // [rsp+48h] [rbp-79h]
  int v42; // [rsp+4Ch] [rbp-75h]
  __int64 v43; // [rsp+50h] [rbp-71h] BYREF
  __int64 v44[4]; // [rsp+58h] [rbp-69h] BYREF
  void (__fastcall ***v45)(_QWORD, void *, struct winrt::Windows::UI::Composition::CompositionEffectBrush **); // [rsp+78h] [rbp-49h] BYREF
  struct winrt::Windows::UI::Composition::CompositionEffectBrush *v46; // [rsp+80h] [rbp-41h] BYREF
  void (__fastcall ***v47)(_QWORD, void *, struct winrt::Windows::UI::Composition::CompositionEffectBrush **); // [rsp+88h] [rbp-39h] BYREF
  int v48; // [rsp+90h] [rbp-31h]
  int v49; // [rsp+94h] [rbp-2Dh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v46 = a2;
  v3 = 0;
  LODWORD(v38) = 0;
  if ( !CDesktopWallpaper::s_sharedComposition )
  {
    return 0LL;
  }
  SystemMetrics = GetSystemMetrics(76);
  v39 = SystemMetrics;
  v5 = GetSystemMetrics(77);
  v40 = v5;
  v6 = GetSystemMetrics(78);
  v41 = v6;
  v7 = GetSystemMetrics(79);
  v42 = v7;
  v9 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilities<winrt::Windows::UI::Composition::ICompositionCapabilities>::AreEffectsFast((__int64 *)(CDesktopWallpaper::s_sharedComposition + 24));
  v36 = v9;
  if ( v9 )
  {
    v10 = Composition::SafeMaxTextureSize(v8);
    v11 = CalcBlurSizeMultiplier((struct tagSIZE)__PAIR64__(v7, v6), v10);
    v12 = (float)v6 * v11;
    v13 = (float)v7 * v11;
    v45 = 0LL;
    v14 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 5, &v45);
    if ( v45 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v45);
    }
    if ( v14 )
    {
      v16 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
              (__int64 *)(CDesktopWallpaper::s_sharedComposition + 16),
              &v47);
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 5, v16);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
    }
    v17 = (int)v12;
    *(float *)&v37.cx = (float)(int)v12;
    v18 = (int)v13;
    *(float *)&v37.cy = (float)(int)v13;
    winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
      &v37,
      v15);
    v45 = 0LL;
    v19 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6, &v45);
    if ( v45 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v45);
    }
    if ( v19 )
    {
      v37.cx = (int)v12;
      v37.cy = (int)v13;
      winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v38,
        *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(CDesktopWallpaper::s_sharedComposition + 16));
      v3 = 4;
      v20 = winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
              &v38,
              &v47,
              (__int64 *)&v37);
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 6, v20);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
      v21 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*((_QWORD *)this + 5);
      v45 = 0LL;
      if ( v21 )
      {
        (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v45);
      }
      winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
        (__int64 *)this + 6,
        (__int64 *)&v45);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v45);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v38);
      v22 = (int *)((char *)this + 72);
    }
    else
    {
      v22 = (int *)((char *)this + 72);
      if ( *((_DWORD *)this + 18) != v17 || *((_DWORD *)this + 19) != v18 )
      {
        winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositionVisualSurfacePartner,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          &v45,
          *((__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))this + 6));
        v3 = 8;
        *(float *)&v37.cx = (float)(int)v12;
        *(float *)&v37.cy = (float)(int)v13;
        winrt::impl::consume_Windows_UI_Composition_Internal_ICompositionVisualSurfacePartner<winrt::Windows::UI::Composition::Internal::ICompositionVisualSurfacePartner>::RealizationSize(
          (__int64 *)&v45,
          (__int64 *)&v37);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v45);
      }
    }
    *v22 = v17;
    *((_DWORD *)this + 19) = v18;
    *(float *)&v43 = v12;
    *((float *)&v43 + 1) = (float)v7 * v11;
    winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceSize(
      (__int64 *)this + 6,
      &v43);
    if ( g_wallpaperAnimationEnabled )
    {
      v38 = 0LL;
      v3 |= 1u;
      v23 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 7, &v38);
      v24 = (__int64 *)v46;
      if ( !v23 )
      {
        v45 = 0LL;
        v3 |= 2u;
        if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v46, &v45) )
        {
          v25 = 1;
          goto LABEL_22;
        }
      }
    }
    else
    {
      v24 = (__int64 *)v46;
    }
    v25 = 0;
LABEL_22:
    v26 = (char *)this + 56;
    if ( (v3 & 2) != 0 )
    {
      v3 &= ~2u;
      if ( v45 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v45);
      }
    }
    if ( (v3 & 1) != 0 && v38 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v38);
    }
    v27 = (__int64 *)((char *)this + 64);
    if ( v25 )
    {
      winrt::Windows::UI::Composition::CompositionEffectBrush::operator=(v27, (__int64 *)this + 7);
      winrt::Windows::UI::Composition::CompositionEffectBrush::operator=((__int64 *)this + 7, v24);
      CDesktopWallpaper::_CreateCrossFadeEffectBrush(
        v28,
        (__int64 *)&v45,
        (void (__fastcall ****)(_QWORD, void *, int ***))this + 8,
        (void (__fastcall ****)(_QWORD, void *, int ***))this + 7);
      CDesktopWallpaper::_CreateCrossFadeAnimation(v29, (__int64 *)&v47, g_wallpaperAnimationDurationMs);
      LODWORD(v38) = 1;
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
        (__int64 **)(CDesktopWallpaper::s_sharedComposition + 16),
        &v37,
        (unsigned int *)&v38);
      v46 = 0LL;
      if ( v47 )
      {
        (**v47)(v47, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v46);
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v44, L"Crossfade.Weight");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
        (__int64 *)&v45,
        v44,
        &v46);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v46);
      winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults((__int64 *)&v37);
      v30 = lambda_808368040b0a38c5324cc6b8b7c5b108_::_lambda_808368040b0a38c5324cc6b8b7c5b108_(
              v44,
              (__int64 *)&v45,
              (__int64 *)this + 7,
              (__int64 *)this + 5);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___(
        &v46,
        v30);
      winrt::impl::consume_Windows_UI_Composition_ICompositionScopedBatch<winrt::Windows::UI::Composition::ICompositionScopedBatch>::Completed(
        (__int64 **)&v37,
        &v38,
        (__int64 *)&v46);
      if ( v46 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v46);
      }
      v46 = 0LL;
      if ( v45 )
      {
        (**v45)(v45, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v46);
      }
      winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
        (__int64 *)this + 5,
        (__int64 *)&v46);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v46);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v37);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v45);
    }
    else
    {
      v47 = 0LL;
      winrt::Windows::Foundation::IUnknown::operator=(v27, (__int64 *)&v47);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v47);
      winrt::Windows::UI::Composition::CompositionEffectBrush::operator=((__int64 *)this + 7, v24);
      v31 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))v26;
      if ( *(_QWORD *)v26 )
      {
        v47 = 0LL;
        (**v31)(v31, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v47);
        v37 = (struct tagSIZE)v47;
      }
      else
      {
        v37 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Composition_ICompositionVisualSurface<winrt::Windows::UI::Composition::ICompositionVisualSurface>::SourceVisual(
        (__int64 *)this + 5,
        (__int64 *)&v37);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v37);
    }
    v7 = v42;
    v6 = v41;
    v5 = v40;
    SystemMetrics = v39;
    v9 = v36;
  }
  if ( *((_BYTE *)this + 724) != v9 )
  {
    v47 = (void (__fastcall ***)(_QWORD, void *, struct winrt::Windows::UI::Composition::CompositionEffectBrush **))__PAIR64__(v5, SystemMetrics);
    v48 = v6 + SystemMetrics;
    v49 = v5 + v7;
    if ( v9 )
    {
      v32 = *((_QWORD *)this + 6);
    }
    else
    {
      v32 = 0LL;
    }
    v33 = DwmpSetBlurredWallpaperSurface(v32, (__int64)&v47);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3246LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v33);
      return v34;
    }
    *((_BYTE *)this + 724) = v9;
  }
  return 0LL;
}
