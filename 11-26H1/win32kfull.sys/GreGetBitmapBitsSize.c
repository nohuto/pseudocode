/*
 * XREFs of GreGetBitmapBitsSize
 * Callers:
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     NtGdiCreateDIBSection
 *     NtGdiCreateSessionMappedDIBSection
 *     NtGdiGetDIBitsInternal
 *     NtGdiIcmBrushInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetBitmapBitsSize(struct tagBITMAPINFO *a1)
{
  unsigned int v1; // edx
  DWORD biCompression; // eax
  LONG biHeight; // r10d
  unsigned __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v8; // r8

  v1 = 0;
  if ( a1->bmiHeader.biSize == 12 )
  {
    v8 = ((LOWORD(a1->bmiHeader.biWidth)
         * LOWORD(a1->bmiHeader.biHeight)
         * (unsigned __int64)HIWORD(a1->bmiHeader.biHeight)
         + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL;
    if ( v8 <= 0xFFFFFFFF )
    {
      v6 = HIWORD(a1->bmiHeader.biWidth) * v8;
LABEL_7:
      if ( v6 > 0xFFFFFFFF )
      {
        LODWORD(v6) = 0;
      }
      return (unsigned int)v6;
    }
    return v1;
  }
  biCompression = a1->bmiHeader.biCompression;
  if ( !biCompression || biCompression == 3 || biCompression == 10 )
  {
    biHeight = a1->bmiHeader.biHeight;
    v4 = (((unsigned int)a1->bmiHeader.biWidth * a1->bmiHeader.biPlanes * (unsigned __int64)a1->bmiHeader.biBitCount + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL;
    if ( v4 <= 0xFFFFFFFF )
    {
      v5 = (unsigned int)-biHeight;
      if ( biHeight > 0 )
      {
        v5 = (unsigned int)biHeight;
      }
      v6 = v5 * v4;
      goto LABEL_7;
    }
    return v1;
  }
  return a1->bmiHeader.biSizeImage;
}
