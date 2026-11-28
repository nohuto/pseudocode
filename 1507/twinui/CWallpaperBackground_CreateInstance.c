/*
 * XREFs of CWallpaperBackground_CreateInstance @ 0x1802A0114
 * Callers:
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Details@WRL@Microsoft@@YAJPEAPEAVCWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029F6F0 (--$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEB.c)
 */

__int64 CWallpaperBackground_CreateInstance(__int64 a1, _QWORD *a2, ...)
{
  int v3; // ebx
  CWallpaperBackground *v5; // [rsp+40h] [rbp+8h] BYREF
  HWND v6; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  va_list va1; // [rsp+58h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, HWND);
  *a2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CWallpaperBackground,CWallpaperBackground,HWND__ * &,IDCompositionDevice * &,MOTIONBACKGROUND_CREATE_PARAMETERS const * &>(
         &v5,
         (HWND *)va,
         (struct IDCompositionDevice **)va1);
  if ( v3 >= 0 )
    v3 = (**(__int64 (__fastcall ***)(CWallpaperBackground *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_1cce39be_c502_4887_97d1_997b8df2320d,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
