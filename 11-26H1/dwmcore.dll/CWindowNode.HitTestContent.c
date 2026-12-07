/*
 * XREFs of ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FillContainsPoint@CShapePtr@@QEBAJAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTouchTargetBounds@CVisual@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsColorKey@CColorKey@@QEBA_NAEBU_D3DCOLORVALUE@@@Z
 *     ?IsPointInRect@@YA_NAEBUD2D_POINT_2F@@AEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::HitTestContent(CWindowNode *this, char a2, const struct D2D_POINT_2F *a3, bool *a4)
{
  void (__fastcall ***v4)(_QWORD, __int64); // r14
  DWORD v6; // edi
  __int64 v10; // r8
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __m128 x_low; // xmm2
  __m128i y_low; // xmm4
  __m128 v16; // xmm6
  __m128i v17; // xmm7
  __m128i v18; // xmm8
  __m128 v19; // xmm9
  float y; // xmm0_4
  const struct D2D_RECT_F *TouchTargetBounds; // rax
  CShape **v22; // rcx
  bool v23; // al
  float v24; // xmm0_4
  int v25; // ecx
  int v26; // ecx
  unsigned __int64 v27; // rax
  void (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // rcx
  bool v29; // al
  int v30; // ecx
  __m128 v31; // rt1
  D3DVALUE r; // xmm1_4
  int ShapeData; // eax
  __int64 v34; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v35[2]; // [rsp+38h] [rbp-41h] BYREF
  struct _D3DCOLORVALUE v36; // [rsp+40h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = 0LL;
  v6 = 0;
  *a4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(CWindowNode *))(*(_QWORD *)this + 296LL))(this)
    && !*a4
    && (v11 = *((_QWORD *)this + 31)) != 0
    && (v12 = (*(__int64 (__fastcall **)(__int64, char *, const struct D2D_POINT_2F *, bool *))(*(_QWORD *)v11 + 216LL))(
                v11,
                (char *)this + 140,
                a3,
                a4),
        v6 = v12,
        v12 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1278u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x2C1u, 0LL);
  }
  else if ( !*a4 && !*((_BYTE *)this + 745) && *((_QWORD *)this + 99) )
  {
    v16 = 0LL;
    v16.m128_f32[0] = (float)*((int *)this + 178);
    v17 = 0LL;
    *(float *)v17.m128i_i32 = (float)*((int *)this + 179);
    v18 = 0LL;
    *(float *)v18.m128i_i32 = (float)*((int *)this + 177);
    v19 = 0LL;
    v19.m128_f32[0] = (float)*((int *)this + 176);
    if ( a3->x >= v19.m128_f32[0]
      && v16.m128_f32[0] > a3->x
      && (y = a3->y, y >= *(float *)v18.m128i_i32)
      && *(float *)v17.m128i_i32 > y )
    {
      *a4 = 1;
      x_low = (__m128)LODWORD(a3->x);
      y_low = (__m128i)LODWORD(a3->y);
    }
    else
    {
      *a4 = 0;
      x_low = (__m128)LODWORD(a3->x);
      y_low = (__m128i)LODWORD(a3->y);
      if ( a2 )
      {
        TouchTargetBounds = (const struct D2D_RECT_F *)CVisual::GetTouchTargetBounds((__int64)this, (__int64)&v36, v10);
        if ( IsPointInRect(a3, TouchTargetBounds) )
        {
          *a4 = 1;
          if ( v19.m128_f32[0] <= x_low.m128_f32[0] )
          {
            if ( x_low.m128_f32[0] >= v16.m128_f32[0] )
            {
              x_low = v16;
              x_low.m128_f32[0] = v16.m128_f32[0] - 1.0;
            }
          }
          else
          {
            x_low = v19;
          }
          if ( *(float *)v18.m128i_i32 <= *(float *)y_low.m128i_i32 )
          {
            if ( *(float *)y_low.m128i_i32 >= *(float *)v17.m128i_i32 )
            {
              y_low = v17;
              *(float *)y_low.m128i_i32 = *(float *)v17.m128i_i32 - 1.0;
            }
          }
          else
          {
            y_low = v18;
          }
        }
      }
    }
    if ( !*a4 )
    {
      goto LABEL_22;
    }
    if ( (*((_BYTE *)this + 896) & 4) != 0 && (*((_BYTE *)this + 764) & 0xA) != 0 )
    {
      if ( (_mm_cvtsi128_si32((__m128i)x_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v30 = (int)x_low.m128_f32[0];
        x_low.m128_f32[0] = (float)(int)x_low.m128_f32[0] - x_low.m128_f32[0];
        x_low = _mm_cmple_ss(x_low, (__m128)LODWORD(FLOAT_N0_5));
        v25 = v30 - _mm_cvtsi128_si32((__m128i)x_low);
      }
      else
      {
        *(float *)&v34 = x_low.m128_f32[0] + 6291456.25;
        v25 = (int)((_DWORD)v34 << 10) >> 11;
      }
      v35[0] = v25;
      if ( (_mm_cvtsi128_si32(y_low) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        x_low.m128_f32[0] = (float)(int)*(float *)y_low.m128i_i32 - *(float *)y_low.m128i_i32;
        v31.m128_f32[0] = FLOAT_N0_5;
        v26 = (int)*(float *)y_low.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(x_low, v31));
      }
      else
      {
        *(float *)&v34 = *(float *)y_low.m128i_i32 + 6291456.25;
        v26 = (int)((_DWORD)v34 << 10) >> 11;
      }
      v35[1] = v26;
      v27 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 103);
      *(struct _D3DCOLORVALUE *)&v36.r = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)v27 + 360LL) )
      {
        v28 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 448LL);
        if ( v28 )
        {
          v34 = 0LL;
          (**v28)(v28, &GUID_040bd03f_cd21_4ba9_8975_23925ae81cd8, &v34);
          *(struct _D3DCOLORVALUE *)&v36.r = *(struct _D3DCOLORVALUE *)(*(__int64 (__fastcall **)(__int64, struct _D3DCOLORVALUE *, _DWORD *))(*(_QWORD *)v34 + 24LL))(
                                                                         v34,
                                                                         &v36,
                                                                         v35);
          if ( v34 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          }
        }
      }
      if ( (*((_BYTE *)this + 764) & 2) != 0 )
      {
        if ( *((_DWORD *)this + 194) )
        {
          r = v36.r;
          v36.r = v36.b;
          v36.b = r;
        }
        *a4 = !CColorKey::IsColorKey((CWindowNode *)((char *)this + 840), &v36);
      }
      if ( !*a4 || (*((_BYTE *)this + 764) & 8) != 0 && (v29 = v36.a > 0.0, *a4 = v36.a > 0.0, !v29) )
      {
LABEL_22:
        if ( (*((_BYTE *)this + 896) & 8) != 0 )
        {
          v22 = (CShape **)*((_QWORD *)this + 100);
          *(_QWORD *)&v36.r = 0LL;
          LOBYTE(v36.b) = 0;
          if ( !v22 )
          {
            goto LABEL_24;
          }
          ShapeData = CGeometry::GetShapeData(v22, (const struct D2D_SIZE_F *)((char *)this + 140), (CShape **)&v36);
          if ( ShapeData < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1609LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
              (const char *)(unsigned int)ShapeData);
          }
          v4 = *(void (__fastcall ****)(_QWORD, __int64))&v36.r;
          if ( *(_QWORD *)&v36.r )
          {
            CShapePtr::FillContainsPoint((__int64 **)&v36, a3, a4);
            v4 = *(void (__fastcall ****)(_QWORD, __int64))&v36.r;
          }
          else
          {
LABEL_24:
            v23 = 0;
            if ( a3->x >= v19.m128_f32[0] && v16.m128_f32[0] > a3->x )
            {
              v24 = a3->y;
              if ( v24 >= *(float *)v18.m128i_i32 )
              {
                v23 = *(float *)v17.m128i_i32 > v24;
              }
            }
            *a4 = v23;
          }
          if ( LOBYTE(v36.b) && v4 )
          {
            (**v4)(v4, 1LL);
          }
        }
      }
    }
  }
  return v6;
}
