/*
 * XREFs of ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CCaptureBorderVisual@@UEAAJXZ
 * Callees:
 *     ?Color@?$consume_Windows_UI_Composition_ICompositionColorBrush@UICompositionColorBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU0UI@Windows@3@@Z
 *     ?CornerRadius@?$consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry@UICompositionRoundedRectangleGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?IsVisible@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Offset@?$consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry@UICompositionRoundedRectangleGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@UShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry@UICompositionRoundedRectangleGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?StrokeThickness@?$consume_Windows_UI_Composition_ICompositionSpriteShape@UICompositionSpriteShape@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 */

__int64 __fastcall CCaptureBorderVisual::_UpdateInstructions(CCaptureBorderVisual *this)
{
  float v2; // xmm8_4
  float v3; // xmm12_4
  __m128 v4; // xmm14
  __m128 v5; // xmm15
  bool IsHighContrastMode; // al
  __int64 v7; // rcx
  char v8; // si
  float v9; // xmm1_4
  float v10; // xmm0_4
  __m128 v11; // xmm6
  __m128 v12; // xmm9
  __m128 v13; // xmm11
  __m128 v14; // xmm7
  __m128 v15; // xmm13
  __m128 v16; // xmm1
  __m128 v17; // xmm1
  DWORD SysColor; // ebx
  DWORD v19; // eax
  int v20; // eax
  float v21; // xmm10_4
  __int64 (__fastcall ****v22)(_QWORD, void *, __int64 *); // rcx
  __m128 v23; // xmm0
  __m128 v24; // xmm8
  __m128 v25; // xmm7
  __m128 v26; // xmm6
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm1
  float v30; // xmm7_4
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  float v33; // xmm6_4
  __m128 v34; // xmm2
  __m128 v35; // xmm1
  __int64 v36; // rdx
  __int64 v37; // rdx
  const char *v39; // r9
  const char *v40; // r9
  unsigned __int64 v41; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int64 v42; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v43; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v44; // [rsp+38h] [rbp-D0h] BYREF
  int v45; // [rsp+40h] [rbp-C8h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  unsigned int v47; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v48; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v49; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v50; // [rsp+128h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 200) )
  {
    v2 = (float)*((int *)this + 46);
    v3 = (float)*((int *)this + 47);
    v4 = (__m128)COERCE_UNSIGNED_INT((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)));
    v5 = (__m128)COERCE_UNSIGNED_INT((float)(*((_DWORD *)this + 49) - *((_DWORD *)this + 47)));
    IsHighContrastMode = CDesktopManager::IsHighContrastMode();
    if ( *(_DWORD *)(v7 + 204) || *(_BYTE *)(v7 + 276) )
    {
      v8 = 1;
      v10 = FLOAT_2_0;
      v9 = FLOAT_2_0;
    }
    else
    {
      v8 = 0;
      v9 = FLOAT_3_0;
      v10 = FLOAT_2_0;
    }
    v11 = (__m128)*(unsigned int *)(v7 + 280);
    v12 = v11;
    v12.m128_f32[0] = v11.m128_f32[0] * v9;
    if ( v8 )
    {
      v10 = FLOAT_1_0;
    }
    v13 = (__m128)*(unsigned int *)(v7 + 280);
    v13.m128_f32[0] = v11.m128_f32[0] * v10;
    v14 = v12;
    v14.m128_f32[0] = v12.m128_f32[0] * 0.5;
    v15 = v13;
    v15.m128_f32[0] = (float)(v11.m128_f32[0] * v10) * 0.5;
    if ( IsHighContrastMode )
    {
      v12.m128_f32[0] = v12.m128_f32[0] + v12.m128_f32[0];
      v16 = v14;
      v16.m128_f32[0] = v14.m128_f32[0] + v14.m128_f32[0];
      v14 = v16;
      v13.m128_f32[0] = v13.m128_f32[0] + v13.m128_f32[0];
      v17 = v15;
      v17.m128_f32[0] = v15.m128_f32[0] + v15.m128_f32[0];
      v15 = v17;
      SysColor = GetSysColor(13);
      v19 = GetSysColor(5);
      LOBYTE(v47) = -1;
      *(_WORD *)((char *)&v47 + 1) = SysColor;
      HIBYTE(v47) = BYTE2(SysColor);
      v48 = v47;
      LOBYTE(v47) = -1;
      *(_WORD *)((char *)&v47 + 1) = v19;
      HIBYTE(v47) = BYTE2(v19);
      v20 = v47;
    }
    else if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL) )
    {
      v48 = 472630527;
      v20 = -1;
    }
    else
    {
      v48 = -1533411329;
      v20 = 255;
    }
    try
    {
      v47 = v20;
      v21 = *((float *)this + 68) * *((float *)this + 70);
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::IsVisible(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 26,
        1);
      v44 = __PAIR64__(LODWORD(v3), LODWORD(v2));
      v45 = 0;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 26,
        (__int64 *)&v44);
      v49 = __PAIR64__(v5.m128_u32[0], v4.m128_u32[0]);
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 26,
        (unsigned int *)&v49);
      winrt::impl::consume_Windows_UI_Composition_ICompositionColorBrush<winrt::Windows::UI::Composition::ICompositionColorBrush>::Color(
        (__int64 **)this + 30,
        &v48);
      winrt::impl::consume_Windows_UI_Composition_ICompositionColorBrush<winrt::Windows::UI::Composition::ICompositionColorBrush>::Color(
        (__int64 **)this + 33,
        &v47);
      v22 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 216);
      if ( v8 )
      {
        v49 = 0LL;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          v22,
          (unsigned int *)&v49);
        v44 = 0LL;
        v45 = 0;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 27,
          (__int64 *)&v44);
        v14.m128_f32[0] = v14.m128_f32[0] + v13.m128_f32[0];
        v34 = v4;
        v34.m128_f32[0] = fmaxf(v4.m128_f32[0] - (float)(v15.m128_f32[0] + v15.m128_f32[0]), 0.0);
        v35 = v5;
        v35.m128_f32[0] = fmaxf(v5.m128_f32[0] - (float)(v15.m128_f32[0] + v15.m128_f32[0]), 0.0);
        v42 = _mm_unpacklo_ps(v34, v35).m128_u64[0];
        v43 = _mm_unpacklo_ps(v15, v15).m128_u64[0];
        v33 = v21;
        v4.m128_f32[0] = fmaxf(v4.m128_f32[0] - (float)(v14.m128_f32[0] + v14.m128_f32[0]), 0.0);
        v5.m128_f32[0] = fmaxf(v5.m128_f32[0] - (float)(v14.m128_f32[0] + v14.m128_f32[0]), 0.0);
        v50 = _mm_unpacklo_ps(v4, v5).m128_u64[0];
        v41 = _mm_unpacklo_ps(v14, v14).m128_u64[0];
        v30 = v21;
      }
      else
      {
        v23 = v11;
        v23.m128_f32[0] = v11.m128_f32[0] + v12.m128_f32[0];
        v24 = v23;
        v24.m128_f32[0] = (float)(v11.m128_f32[0] + v12.m128_f32[0]) + v13.m128_f32[0];
        *(float *)&v49 = v24.m128_f32[0] + v24.m128_f32[0];
        *((float *)&v49 + 1) = v24.m128_f32[0] + v24.m128_f32[0];
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
          v22,
          (unsigned int *)&v49);
        LODWORD(v44) = v24.m128_i32[0] ^ _xmm;
        HIDWORD(v44) = v24.m128_i32[0] ^ _xmm;
        v45 = 0;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ShapeVisual>::Offset(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 27,
          (__int64 *)&v44);
        v25 = v23;
        v25.m128_f32[0] = (float)((float)(v11.m128_f32[0] + v12.m128_f32[0]) * 0.5) + v11.m128_f32[0];
        v26 = v23;
        v26.m128_f32[0] = v23.m128_f32[0] + v15.m128_f32[0];
        v27 = v25;
        v27.m128_f32[0] = v25.m128_f32[0] + v25.m128_f32[0];
        v28 = v27;
        v28.m128_f32[0] = (float)(v25.m128_f32[0] + v25.m128_f32[0]) + v4.m128_f32[0];
        v27.m128_f32[0] = (float)(v25.m128_f32[0] + v25.m128_f32[0]) + v5.m128_f32[0];
        v50 = _mm_unpacklo_ps(v28, v27).m128_u64[0];
        v29 = v24;
        v29.m128_f32[0] = v24.m128_f32[0] - v25.m128_f32[0];
        v41 = _mm_unpacklo_ps(v29, v29).m128_u64[0];
        if ( v21 <= 0.0 )
        {
          v30 = 0.0;
        }
        else
        {
          v30 = v25.m128_f32[0] + v21;
        }
        v31 = v26;
        v31.m128_f32[0] = v26.m128_f32[0] + v26.m128_f32[0];
        v32 = v31;
        v32.m128_f32[0] = (float)(v26.m128_f32[0] + v26.m128_f32[0]) + v4.m128_f32[0];
        v31.m128_f32[0] = (float)(v26.m128_f32[0] + v26.m128_f32[0]) + v5.m128_f32[0];
        v42 = _mm_unpacklo_ps(v32, v31).m128_u64[0];
        v24.m128_f32[0] = v24.m128_f32[0] - v26.m128_f32[0];
        v43 = _mm_unpacklo_ps(v24, v24).m128_u64[0];
        if ( v21 <= 0.0 )
        {
          v33 = 0.0;
        }
        else
        {
          v33 = v26.m128_f32[0] + v21;
        }
      }
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Size(
        (__int64 **)this + 28,
        (unsigned int *)&v50);
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Offset(
        (__int64 **)this + 28,
        (unsigned int *)&v41);
      *(float *)&v49 = v30;
      *((float *)&v49 + 1) = v30;
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::CornerRadius(
        (__int64 **)this + 28,
        (unsigned int *)&v49);
      winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::StrokeThickness(
        (__int64 *)this + 29,
        v36);
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Size(
        (__int64 **)this + 31,
        (unsigned int *)&v42);
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Offset(
        (__int64 **)this + 31,
        (unsigned int *)&v43);
      *(float *)&v49 = v33;
      *((float *)&v49 + 1) = v33;
      winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::CornerRadius(
        (__int64 **)this + 31,
        (unsigned int *)&v49);
      winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::StrokeThickness(
        (__int64 *)this + 32,
        v37);
    }
    catch ( ... )
    {
      v39 = (const char *)*(unsigned int *)winrt::to_hresult(&v49);
      LODWORD(v49) = (_DWORD)v39;
      if ( (int)v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          271LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
          v39);
      }
      return (unsigned int)v49;
    }
  }
  else
  {
    try
    {
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::IsVisible(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 26,
        0);
    }
    catch ( ... )
    {
      v40 = (const char *)*(unsigned int *)winrt::to_hresult(&v47);
      v47 = (unsigned int)v40;
      if ( (int)v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          283LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
          v40);
      }
      return v47;
    }
  }
  return 0LL;
}
