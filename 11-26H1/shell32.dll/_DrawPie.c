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
  unsigned int v9; // esi
  int v10; // eax
  int v11; // ecx
  int PathLastPoint; // eax
  int v13; // ecx
  LONG v14; // edx
  __m128i v15; // xmm1
  int v16; // eax
  DWORD SysColor; // eax
  __int64 v18; // [rsp+28h] [rbp-79h]
  __int64 v19; // [rsp+30h] [rbp-71h]
  __int64 v20; // [rsp+38h] [rbp-69h]
  __int64 v21; // [rsp+40h] [rbp-61h]
  DWORD v22; // [rsp+48h] [rbp-59h] BYREF
  __int64 v23; // [rsp+4Ch] [rbp-55h] BYREF
  unsigned __int64 v24; // [rsp+54h] [rbp-4Dh]
  _BYTE v25[8]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v26; // [rsp+68h] [rbp-39h]
  __int64 v27; // [rsp+78h] [rbp-29h] BYREF
  __int64 v28; // [rsp+80h] [rbp-21h]
  int Path; // [rsp+88h] [rbp-19h]

  v22 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v25, (const struct Gdiplus::Color *)&v22);
  v8 = ~a4 + a2->m128i_i32[3] - a2->m128i_i32[1];
  v9 = ~a2->m128i_i32[0] + a2->m128i_i32[2];
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v22 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v25, &v22);
    v28 = 0LL;
    Path = GdipCreatePath(0LL);
    *(float *)&v20 = (float)((float)((float)a3 * 360.0) / 1000.0) - 180.0;
    LODWORD(v19) = 0;
    LODWORD(v18) = v8;
    v10 = GdipAddPathArcI(v28, a2->m128i_u32[0], (unsigned int)(a4 + a2->m128i_i32[1]), v9, v18, v19, v20);
    v11 = Path;
    if ( v10 )
    {
      v11 = v10;
    }
    Path = v11;
    v27 = 0LL;
    PathLastPoint = GdipGetPathLastPoint(v28, (__int64)&v27);
    v13 = Path;
    if ( PathLastPoint )
    {
      v13 = PathLastPoint;
    }
    Path = v13;
    v14 = a2->m128i_i32[1];
    LODWORD(v23) = (int)*(float *)&v27;
    HIDWORD(v23) = v14;
    LODWORD(v24) = a2->m128i_i32[2] - (int)*(float *)&v27;
    HIDWORD(v24) = a2->m128i_i32[3] - v14;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&v23);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v25);
    v15 = _mm_loadl_epi64(a2);
    v23 = v15.m128i_i64[0];
    v24 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), v15).m128i_u64[0];
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&v23);
    GdipDeletePath(v28);
  }
  if ( (unsigned int)a3 < 0x3E8 )
  {
    v22 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v25, &v22);
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v25);
  }
  v22 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v25, &v22);
  if ( a3 == 1000 )
  {
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v25);
  }
  else if ( a3 )
  {
    *(float *)&v21 = (float)((float)a3 * 360.0) / 1000.0;
    *(float *)&v20 = FLOAT_180_0;
    LODWORD(v19) = v8;
    LODWORD(v18) = v9;
    v16 = GdipFillPieI(*(_QWORD *)a1, v26, a2->m128i_u32[0], a2->m128i_u32[1], v18, v19, v20, v21);
    if ( v16 )
    {
      *((_DWORD *)a1 + 2) = v16;
    }
  }
  SysColor = GetSysColor(5);
  v22 = BYTE2(SysColor) | SysColor & 0xFF00 | ((SysColor | 0xFFFFFF00) << 16);
  Gdiplus::SolidBrush::SetColor((__int64)v25, &v22);
  Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v25);
  GdipDeleteBrush(v26);
}
