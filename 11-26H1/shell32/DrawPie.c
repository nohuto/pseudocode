/*
 * XREFs of DrawPie @ 0x1804A1D10
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x180361774 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180118444 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18022D97C (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180251C68 (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x180455590 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x180455618 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804565D8 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?SetCompositingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4CompositingMode@2@@Z @ 0x1804A1CE0 (-SetCompositingMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4CompositingMode@2@@Z.c)
 */

__int64 __fastcall DrawPie(HDC a1, _DWORD *a2, int a3, int a4)
{
  int v5; // ebx
  int v8; // edi
  int v9; // esi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+38h] [rbp-79h]
  __int64 v16; // [rsp+40h] [rbp-71h]
  struct tagRECT v17; // [rsp+60h] [rbp-51h] BYREF
  __int64 v18; // [rsp+70h] [rbp-41h] BYREF
  int v19; // [rsp+78h] [rbp-39h]
  __int64 v20; // [rsp+80h] [rbp-31h] BYREF
  int v21; // [rsp+88h] [rbp-29h]
  unsigned int v22[4]; // [rsp+90h] [rbp-21h] BYREF
  Image v23[8]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-9h]
  int v25; // [rsp+B0h] [rbp-1h]

  v5 = a2[2] - *a2;
  v8 = a2[3] - a2[1];
  v9 = v5;
  if ( v5 >= v8 )
    v9 = a2[3] - a2[1];
  *(_QWORD *)&v17.left = 0LL;
  v17.right = 2 * v9;
  v17.bottom = 2 * v9;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v23, 2 * v9, 2 * v9);
  v11 = v25;
  v25 = 0;
  if ( !v11 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v20, (struct Image *)v23);
    v12 = v21;
    v21 = 0;
    if ( !v12 && !(unsigned int)Gdiplus::Graphics::SetCompositingMode((__int64)&v20) )
    {
      _DrawPie((struct Gdiplus::Graphics *)&v20, (const __m128i *)&v17, a3, 2 * a4);
      Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v18, a1);
      v13 = v19;
      v19 = 0;
      if ( !v13
        && !(unsigned int)Gdiplus::Graphics::SetCompositingMode((__int64)&v18)
        && !(unsigned int)Gdiplus::Graphics::SetInterpolationMode((__int64)&v18) )
      {
        v22[2] = v9;
        v22[3] = v9;
        v22[0] = *a2 + (v5 - v9) / 2;
        v22[1] = a2[1] + (v8 - v9) / 2;
        Gdiplus::Graphics::DrawImage((__int64)&v18, (__int64)v23, v22, 0, 0, v17.right, v17.bottom, v15, v16, 0LL, 0LL);
      }
      GdipDeleteGraphics(v18);
    }
    GdipDeleteGraphics(v20);
  }
  return GdipDisposeImage(v24);
}
