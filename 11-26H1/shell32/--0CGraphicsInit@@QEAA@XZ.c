/*
 * XREFs of ??0CGraphicsInit@@QEAA@XZ @ 0x180177C68
 * Callers:
 *     ??0CImageData@@QEAA@XZ @ 0x180177BB4 (--0CImageData@@QEAA@XZ.c)
 *     CImageDataFactory_CreateInstance @ 0x1801BAFE0 (CImageDataFactory_CreateInstance.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361808 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18053BAB0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

CGraphicsInit *__fastcall CGraphicsInit::CGraphicsInit(CGraphicsInit *this)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v3 = 1;
  v4 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)GdiplusStartup(this, &v3, 0LL) )
    *(_QWORD *)this = 0LL;
  return this;
}
