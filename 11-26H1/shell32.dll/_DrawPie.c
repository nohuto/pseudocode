/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 * Callers:
 *     DrawPie
 * Callees:
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const __m128i *a2, int a3, int a4)
{
  int v8; // edi
  int v9; // esi
  int v10; // eax
  int v11; // ecx
  int PathLastPoint; // eax
  int v13; // ecx
  LONG v14; // edx
  __m128i v15; // xmm1
  int v16; // eax
  DWORD SysColor; // eax
  float v18; // xmm1_4
  float v19; // xmm2_4
  __int64 v20; // [rsp+28h] [rbp-79h]
  __int64 v21; // [rsp+28h] [rbp-79h]
  __int64 v22; // [rsp+30h] [rbp-71h]
  __int64 v23; // [rsp+30h] [rbp-71h]
  __int64 v24; // [rsp+38h] [rbp-69h]
  __int64 v25; // [rsp+40h] [rbp-61h]
  DWORD v26; // [rsp+48h] [rbp-59h] BYREF
  __int64 v27; // [rsp+4Ch] [rbp-55h] BYREF
  unsigned __int64 v28; // [rsp+54h] [rbp-4Dh]
  _BYTE v29[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v30; // [rsp+68h] [rbp-39h]
  __int64 v31; // [rsp+78h] [rbp-29h] BYREF
  __int64 v32; // [rsp+80h] [rbp-21h]
  int Path; // [rsp+88h] [rbp-19h]

  v26 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v29, (const struct Gdiplus::Color *)&v26);
  v8 = ~a4 + a2->m128i_i32[3] - a2->m128i_i32[1];
  v9 = ~a2->m128i_i32[0] + a2->m128i_i32[2];
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v26 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v29, &v26);
    v32 = 0LL;
    Path = GdipCreatePath(0LL);
    *(float *)&v24 = (float)((float)((float)a3 * 360.0) / 1000.0) - 180.0;
    LODWORD(v22) = 0;
    LODWORD(v20) = v8;
    v10 = GdipAddPathArcI(v32, a2->m128i_u32[0], (unsigned int)(a4 + a2->m128i_i32[1]), (unsigned int)v9, v20, v22, v24);
    v11 = Path;
    if ( v10 )
    {
      v11 = v10;
    }
    Path = v11;
    v31 = 0LL;
    PathLastPoint = GdipGetPathLastPoint(v32, (__int64)&v31);
    v13 = Path;
    if ( PathLastPoint )
    {
      v13 = PathLastPoint;
    }
    Path = v13;
    v14 = a2->m128i_i32[1];
    LODWORD(v27) = (int)*(float *)&v31;
    HIDWORD(v27) = v14;
    LODWORD(v28) = a2->m128i_i32[2] - (int)*(float *)&v31;
    HIDWORD(v28) = a2->m128i_i32[3] - v14;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&v27);
    LODWORD(v23) = v8;
    LODWORD(v21) = v9;
    Gdiplus::Graphics::FillEllipse(
      (__int64)a1,
      (__int64)v29,
      a2->m128i_u32[0],
      (unsigned int)(a4 + a2->m128i_i32[1]),
      v21,
      v23);
    v15 = _mm_loadl_epi64(a2);
    v27 = v15.m128i_i64[0];
    v28 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), v15).m128i_u64[0];
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&v27);
    GdipDeletePath(v32);
  }
  if ( (unsigned int)a3 < 0x3E8 )
  {
    v26 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v29, &v26);
    LODWORD(v22) = v8;
    LODWORD(v20) = v9;
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v29, a2->m128i_u32[0], a2->m128i_u32[1], v20, v22);
  }
  v26 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v29, &v26);
  if ( a3 == 1000 )
  {
    LODWORD(v22) = v8;
    LODWORD(v20) = v9;
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v29, a2->m128i_u32[0], a2->m128i_u32[1], v20, v22);
  }
  else if ( a3 )
  {
    *(float *)&v25 = (float)((float)a3 * 360.0) / 1000.0;
    *(float *)&v24 = FLOAT_180_0;
    LODWORD(v22) = v8;
    LODWORD(v20) = v9;
    v16 = GdipFillPieI(*(_QWORD *)a1, v30, a2->m128i_u32[0], a2->m128i_u32[1], v20, v22, v24, v25);
    if ( v16 )
    {
      *((_DWORD *)a1 + 2) = v16;
    }
  }
  SysColor = GetSysColor(5);
  v26 = BYTE2(SysColor) | SysColor & 0xFF00 | ((SysColor | 0xFFFFFF00) << 16);
  Gdiplus::SolidBrush::SetColor((__int64)v29, &v26);
  v18 = (float)v8 * 0.19999999;
  v19 = (float)v9 * 0.19999999;
  LODWORD(v22) = v8 - (int)(float)(v18 + v18);
  LODWORD(v20) = v9 - (int)(float)(v19 + v19);
  Gdiplus::Graphics::FillEllipse(
    (__int64)a1,
    (__int64)v29,
    (unsigned int)(int)(float)((float)a2->m128i_i32[0] + v19),
    (unsigned int)(int)(float)((float)a2->m128i_i32[1] + v18),
    v20,
    v22);
  GdipDeleteBrush(v30);
}
