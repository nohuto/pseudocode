/*
 * XREFs of WICBitmapToHBITMAP @ 0x180543E80
 * Callers:
 *     ?_CreatePreview@CLauncherPersonalizeUI@@AEAAJPEAXHKPEAPEAUHBITMAP__@@@Z @ 0x180455B00 (-_CreatePreview@CLauncherPersonalizeUI@@AEAAJPEAXHKPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateHBITMAP@@YAJPEAUHDC__@@GPEBUtagSIZE@@PEAUIWICPalette@@HUtagRGBQUAD@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180543CE0 (-CreateHBITMAP@@YAJPEAUHDC__@@GPEBUtagSIZE@@PEAUIWICPalette@@HUtagRGBQUAD@@PEAPEAXPEAPEAUHBITMAP.c)
 *     ?GetPixelFormatInfo@@YAJPEAUIWICBitmapSource@@PEAUtagSIZE@@PEAHPEAK@Z @ 0x180543DD8 (-GetPixelFormatInfo@@YAJPEAUIWICBitmapSource@@PEAUtagSIZE@@PEAHPEAK@Z.c)
 */

__int64 __fastcall WICBitmapToHBITMAP(
        struct IWICBitmapSource *a1,
        struct tagSIZE *a2,
        __int64 a3,
        __int64 a4,
        struct tagRGBQUAD a5,
        HBITMAP *a6)
{
  LONG v7; // eax
  int PixelFormatInfo; // eax
  struct IWICPalette *v10; // r9
  int v11; // ecx
  struct IWICBitmapSource v12; // rax
  int v14; // [rsp+20h] [rbp-50h]
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+44h] [rbp-2Ch] BYREF
  HBITMAP v17; // [rsp+48h] [rbp-28h] BYREF
  void *ppvBits; // [rsp+50h] [rbp-20h] BYREF
  struct tagSIZE v19; // [rsp+58h] [rbp-18h] BYREF
  LONG cx; // [rsp+60h] [rbp-10h]
  LONG cy; // [rsp+64h] [rbp-Ch]

  v19.cx = a2->cx;
  v7 = -a2->cy;
  v17 = 0LL;
  v19.cy = v7;
  PixelFormatInfo = GetPixelFormatInfo(a1, a2, &v16, &v15);
  v11 = PixelFormatInfo;
  if ( PixelFormatInfo >= 0 )
  {
    v11 = CreateHBITMAP((HDC)(unsigned int)PixelFormatInfo, v16, &v19, v10, v14, a5, &ppvBits, &v17);
    if ( v11 >= 0 )
    {
      cx = a2->cx;
      v12.lpVtbl = a1->lpVtbl;
      v19 = 0LL;
      cy = a2->cy;
      v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct tagSIZE *, _QWORD, _QWORD, void *))v12.lpVtbl->CopyPixels)(
              a1,
              &v19,
              v15,
              v15 * cy,
              ppvBits);
    }
  }
  *a6 = v17;
  return (unsigned int)v11;
}
