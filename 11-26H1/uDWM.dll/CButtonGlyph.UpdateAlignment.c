/*
 * XREFs of ?UpdateAlignment@CButtonGlyph@@AEAAJXZ
 * Callers:
 *     ?UpdateImage@CButtonGlyph@@AEAAJXZ
 *     ?UpdateLayout@CButtonGlyph@@UEAAJ_N@Z
 * Callees:
 *     ??$GetBrush@UICompositionSurfaceBrush2@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush2@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CButtonGlyph::UpdateAlignment(CButtonGlyph *this)
{
  __int64 v2; // rax
  int v3; // ecx
  float v4; // xmm8_4
  float v5; // xmm9_4
  int v6; // edx
  float v7; // xmm2_4
  float v8; // xmm0_4
  LONG v9; // xmm7_4
  __m128 v10; // xmm11
  __m128 v11; // xmm6
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  struct tagRECT v18; // [rsp+28h] [rbp-19h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  __int64 v21; // [rsp+A8h] [rbp+67h] BYREF

  v18.left = *((_DWORD *)this + 60);
  v18.top = *((_DWORD *)this + 61);
  v18.right = *((_DWORD *)this + 16) + v18.left;
  v18.bottom = v18.top + *((_DWORD *)this + 17);
  CRectangleVisual::SetRect(this, &v18);
  v2 = *((_QWORD *)this + 29);
  v3 = *(_DWORD *)(v2 + 132);
  if ( *(int *)(v2 + 128) <= 0 || v3 <= 0 )
  {
    return 0LL;
  }
  *(_QWORD *)&v18.left = 0LL;
  *(float *)&v18.right = (float)*((int *)this + 16);
  *(float *)&v18.bottom = (float)*((int *)this + 17);
  v4 = (float)v3;
  v5 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)&v18);
  v7 = (float)v6;
  v8 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width((float *)&v18.left);
  *(float *)&v9 = fminf(1.0, fminf(v8 / v7, v5 / v4));
  v18.left = v9;
  *(_QWORD *)&v18.top = 0LL;
  v18.bottom = v9;
  v10 = (__m128)COERCE_UNSIGNED_INT((float)(int)floorf((float)((float)(v8 - (float)(*(float *)&v9 * v7)) * 0.5) + 0.5));
  v10.m128_f32[0] = v10.m128_f32[0] + 0.0;
  v11 = (__m128)COERCE_UNSIGNED_INT((float)(int)floorf((float)((float)(v5 - (float)(*(float *)&v9 * v4)) * 0.5) + 0.5));
  v11.m128_f32[0] = v11.m128_f32[0] + 0.0;
  v21 = 0LL;
  v12 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush2>((__int64)this, &v21);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      590LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v12);
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  else
  {
    v14 = v21;
    if ( v21 )
    {
      v19 = _mm_unpacklo_ps(v10, v11).m128_u64[0];
      v15 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v21 + 152LL))(v21, &v18);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          593LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
          (const char *)(unsigned int)v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return v16;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      return 0LL;
    }
    v13 = -2003292412;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      591LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)0x88982F04LL);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v21);
  }
  return v13;
}
