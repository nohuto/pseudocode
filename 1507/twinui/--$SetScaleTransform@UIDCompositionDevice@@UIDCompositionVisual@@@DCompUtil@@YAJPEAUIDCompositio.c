/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x180297FFC
 * Callers:
 *     ?_UpdateAPVBackgroundPosition@CAccentBackground@@AEAAXUtagSIZE@@@Z @ 0x18029A9D0 (-_UpdateAPVBackgroundPosition@CAccentBackground@@AEAAXUtagSIZE@@@Z.c)
 *     ?s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDCompositionVisual@@PEAPEAUIDCompositionSurface@@@Z @ 0x18029AB84 (-s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDComposition.c)
 *     ?_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z @ 0x18029FFE4 (-_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18056C410 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
