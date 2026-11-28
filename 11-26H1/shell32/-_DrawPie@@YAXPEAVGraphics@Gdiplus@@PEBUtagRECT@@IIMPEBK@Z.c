/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180251C68
 * Callers:
 *     DrawPie @ 0x1804A1D10 (DrawPie.c)
 * Callees:
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x180251FAC (-FillEllipse@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z @ 0x180251FEC (-SetColor@SolidBrush@Gdiplus@@QEAA-AW4Status@2@AEBVColor@2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x18035E468 (--0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z.c)
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z @ 0x1804A1C98 (-SetClip@Graphics@Gdiplus@@QEAA-AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z.c)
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
  unsigned int v18; // [rsp+48h] [rbp-59h] BYREF
  __int64 v19; // [rsp+4Ch] [rbp-55h] BYREF
  unsigned __int64 v20; // [rsp+54h] [rbp-4Dh]
  _BYTE v21[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v22; // [rsp+68h] [rbp-39h]
  __int64 v23; // [rsp+78h] [rbp-29h] BYREF
  __int64 v24; // [rsp+80h] [rbp-21h] BYREF
  int v25; // [rsp+88h] [rbp-19h]

  v18 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v21, (const struct Gdiplus::Color *)&v18);
  v8 = ~a4 + a2->m128i_i32[3] - a2->m128i_i32[1];
  v9 = ~a2->m128i_i32[0] + a2->m128i_i32[2];
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v18 = -15511443;
    Gdiplus::SolidBrush::SetColor(v21, &v18);
    v24 = 0LL;
    v25 = GdipCreatePath(0LL, &v24);
    v10 = GdipAddPathArcI(
            v24,
            a2->m128i_u32[0],
            (unsigned int)(a4 + a2->m128i_i32[1]),
            (unsigned int)v9,
            v8,
            0,
            (float)((float)((float)a3 * 360.0) / 1000.0) - 180.0);
    v11 = v25;
    if ( v10 )
      v11 = v10;
    v25 = v11;
    v23 = 0LL;
    PathLastPoint = GdipGetPathLastPoint(v24, &v23);
    v13 = v25;
    if ( PathLastPoint )
      v13 = PathLastPoint;
    v25 = v13;
    v14 = a2->m128i_i32[1];
    LODWORD(v19) = (int)*(float *)&v23;
    HIDWORD(v19) = v14;
    LODWORD(v20) = a2->m128i_i32[2] - (int)*(float *)&v23;
    HIDWORD(v20) = a2->m128i_i32[3] - v14;
    Gdiplus::Graphics::SetClip(a1, &v19);
    Gdiplus::Graphics::FillEllipse(a1, v21, a2->m128i_u32[0], (unsigned int)(a4 + a2->m128i_i32[1]), v9, v8);
    v15 = _mm_loadl_epi64(a2);
    v19 = v15.m128i_i64[0];
    v20 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), v15).m128i_u64[0];
    Gdiplus::Graphics::SetClip(a1, &v19);
    GdipDeletePath(v24);
  }
  if ( (unsigned int)a3 < 0x3E8 )
  {
    v18 = -5460820;
    Gdiplus::SolidBrush::SetColor(v21, &v18);
    Gdiplus::Graphics::FillEllipse(a1, v21, a2->m128i_u32[0], a2->m128i_u32[1], v9, v8);
  }
  v18 = -14245670;
  Gdiplus::SolidBrush::SetColor(v21, &v18);
  if ( a3 == 1000 )
  {
    Gdiplus::Graphics::FillEllipse(a1, v21, a2->m128i_u32[0], a2->m128i_u32[1], v9, v8);
  }
  else if ( a3 )
  {
    v16 = GdipFillPieI(
            *(_QWORD *)a1,
            v22,
            a2->m128i_u32[0],
            a2->m128i_u32[1],
            v9,
            v8,
            LODWORD(FLOAT_180_0),
            (float)((float)a3 * 360.0) / 1000.0);
    if ( v16 )
      *((_DWORD *)a1 + 2) = v16;
  }
  SysColor = GetSysColor(5);
  v18 = BYTE2(SysColor) | SysColor & 0xFF00 | ((SysColor | 0xFFFFFF00) << 16);
  Gdiplus::SolidBrush::SetColor(v21, &v18);
  Gdiplus::Graphics::FillEllipse(
    a1,
    v21,
    (unsigned int)(int)(float)((float)a2->m128i_i32[0] + (float)((float)v9 * 0.19999999)),
    (unsigned int)(int)(float)((float)a2->m128i_i32[1] + (float)((float)v8 * 0.19999999)),
    v9 - (int)(float)((float)((float)v9 * 0.19999999) + (float)((float)v9 * 0.19999999)),
    v8 - (int)(float)((float)((float)v8 * 0.19999999) + (float)((float)v8 * 0.19999999)));
  GdipDeleteBrush(v22);
}
