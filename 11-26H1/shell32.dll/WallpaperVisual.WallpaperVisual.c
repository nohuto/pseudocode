/*
 * XREFs of ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callers:
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Microsoft@3@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HorizontalAlignmentRatio@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Stretch@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionStretch@Composition@UI@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?TransformMatrix@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush2@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3x2@Numerics@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?VerticalAlignmentRatio@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall WallpaperVisual::WallpaperVisual(
        __int64 *a1,
        int *a2,
        __int64 *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  __int64 *v12; // rsi
  __int64 *v13; // rax
  void (__fastcall ***v14)(_QWORD, void *, _BYTE *); // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  signed int v17; // eax
  __int64 v18; // r8
  __int64 *v19; // rax
  __int64 v20; // r8
  int v21; // ebx
  float v22; // xmm6_4
  int v23; // ebx
  int v24; // ebx
  __int64 v25; // r8
  void (__fastcall ***v26)(_QWORD, void *, _BYTE *); // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rcx
  signed int v30; // eax
  __int64 v31; // r8
  std::_Ref_count_base *v32; // rcx
  __int64 v34; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v35; // [rsp+30h] [rbp-61h] BYREF
  __int64 *v36; // [rsp+38h] [rbp-59h]
  __int64 *v37; // [rsp+40h] [rbp-51h]
  unsigned int v38; // [rsp+48h] [rbp-49h] BYREF
  __int128 v39; // [rsp+50h] [rbp-41h]
  _BYTE v40[24]; // [rsp+60h] [rbp-31h] BYREF

  v36 = a1;
  v37 = a3;
  v35 = a4;
  *a1 = 0LL;
  v12 = a1 + 1;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[2] = *a3;
  a1[3] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::Compositor(
    (__int64 *)(*(_QWORD *)a1[2] + 72LL),
    &v34,
    (__int64)a3);
  v13 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          &v34,
          v40);
  winrt::Windows::Foundation::IUnknown::operator=(a1, v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v40);
  v14 = *(void (__fastcall ****)(_QWORD, void *, _BYTE *))(a1[2] + 16);
  *(_QWORD *)v40 = 0LL;
  if ( v14 )
  {
    (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, v40);
  }
  winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
    a1,
    (struct IUnknown *)v40);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v40);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Stretch(
    a1,
    &v35);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::HorizontalAlignmentRatio(a1);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::VerticalAlignmentRatio(
    a1,
    v15);
  v16 = *a1;
  *(_DWORD *)v40 = 0;
  *(_OWORD *)&v40[8] = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
  if ( v17 < 0 )
  {
    winrt::throw_hresult(v17, (unsigned int *)v40, v18);
  }
  *(_DWORD *)v40 = a9;
  *(_QWORD *)&v40[4] = 0LL;
  *(_DWORD *)&v40[12] = a9;
  *(_DWORD *)&v40[16] = a7;
  *(_DWORD *)&v40[20] = a8;
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush2<winrt::Windows::UI::Composition::CompositionSurfaceBrush>::TransformMatrix(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
    (__int64)v40,
    v18);
  v19 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
          &v34,
          v40);
  winrt::Windows::Foundation::IUnknown::operator=(v12, v19);
  if ( *(_QWORD *)v40 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v40);
  }
  *(_QWORD *)v40 = _mm_cvtepi32_ps(_mm_sub_epi32(_mm_loadl_epi64((const __m128i *)(a2 + 2)), _mm_loadl_epi64((const __m128i *)a2))).m128_u64[0];
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v12,
    v40,
    v20);
  v21 = *a2;
  v22 = (float)(v21 - GetSystemMetrics(76));
  v23 = a2[1];
  v24 = v23 - GetSystemMetrics(77);
  *(float *)v40 = v22;
  *(float *)&v40[4] = (float)v24;
  *(_DWORD *)&v40[8] = 0;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
    v12,
    (__int64 *)v40,
    v25);
  v26 = (void (__fastcall ***)(_QWORD, void *, _BYTE *))*a1;
  if ( *a1 )
  {
    *(_QWORD *)v40 = 0LL;
    (**v26)(v26, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, v40);
    v27 = *(_QWORD *)v40;
    v28 = *(_QWORD *)v40;
  }
  else
  {
    v27 = 0LL;
    v28 = 0LL;
  }
  *(_QWORD *)v40 = v27;
  v29 = *v12;
  v38 = 0;
  v39 = 0LL;
  v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 56LL))(v29);
  if ( v30 < 0 )
  {
    winrt::throw_hresult(v30, &v38, v31);
  }
  if ( v28 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v40);
  }
  if ( v34 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v34);
  }
  v32 = (std::_Ref_count_base *)a3[1];
  if ( v32 )
  {
    std::_Ref_count_base::_Decref(v32);
  }
  return a1;
}
