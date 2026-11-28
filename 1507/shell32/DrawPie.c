/*
 * XREFs of DrawPie @ 0x1804347B0
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x1802971AC (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1802941BC (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x1802DD5C8 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x1802DD644 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ??1Bitmap@Gdiplus@@UEAA@XZ @ 0x1802DD6A4 (--1Bitmap@Gdiplus@@UEAA@XZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x1802DDDFC (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1802DEF90 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?SetCompositingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4CompositingMode@2@@Z @ 0x180434468 (-SetCompositingMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4CompositingMode@2@@Z.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180434494 (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 */

void __fastcall DrawPie(HDC a1, unsigned int *a2, unsigned int a3, int a4)
{
  unsigned int v5; // edx
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // [rsp+40h] [rbp-39h]
  __int64 v17; // [rsp+48h] [rbp-31h]
  struct tagRECT v18; // [rsp+68h] [rbp-11h] BYREF
  __int64 v19; // [rsp+78h] [rbp-1h] BYREF
  int v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh] BYREF
  int v22; // [rsp+90h] [rbp+17h]
  unsigned int v23[4]; // [rsp+98h] [rbp+1Fh] BYREF
  Image v24[16]; // [rsp+A8h] [rbp+2Fh] BYREF
  int v25; // [rsp+B8h] [rbp+3Fh]

  v18.left = 0;
  v5 = a2[2];
  v18.top = 0;
  v9 = 2 * (v5 - *a2);
  v18.bottom = 2 * (a2[3] - a2[1]);
  v18.right = v9;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v24, v9, v18.bottom);
  v10 = v25;
  v25 = 0;
  if ( !v10 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v21, (struct Image *)v24);
    v11 = v22;
    v22 = 0;
    if ( !v11 && !(unsigned int)Gdiplus::Graphics::SetCompositingMode((__int64)&v21) )
    {
      _DrawPie((struct Gdiplus::Graphics *)&v21, &v18, a3, 2 * a4);
      Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v19, a1);
      v12 = v20;
      v20 = 0;
      if ( !v12
        && !(unsigned int)Gdiplus::Graphics::SetCompositingMode((__int64)&v19)
        && !(unsigned int)Gdiplus::Graphics::SetInterpolationMode((__int64)&v19) )
      {
        v13 = a2[1];
        v14 = a2[2] - *a2;
        v23[0] = *a2;
        v23[2] = v14;
        v15 = a2[3] - v13;
        v23[1] = v13;
        v23[3] = v15;
        Gdiplus::Graphics::DrawImage((__int64)&v19, (__int64)v24, v23, 0, 0, v18.right, v18.bottom, v16, v17, 0LL, 0LL);
      }
      GdipDeleteGraphics(v19);
    }
    GdipDeleteGraphics(v21);
  }
  Gdiplus::Bitmap::~Bitmap((Gdiplus::Bitmap *)v24);
}
