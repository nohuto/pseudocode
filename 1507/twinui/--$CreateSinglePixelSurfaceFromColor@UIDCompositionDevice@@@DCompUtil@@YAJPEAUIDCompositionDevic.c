/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x180297CAC
 * Callers:
 *     ?s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDCompositionVisual@@PEAPEAUIDCompositionSurface@@@Z @ 0x18029AB84 (-s_CreateSolidColorVisual@CAccentBackground@@CAJPEAUIDCompositionDevice@@HHKPEAPEAUIDComposition.c)
 *     ?_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z @ 0x18029FFE4 (-_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18056BE74 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // [rsp+38h] [rbp+10h]

  BYTE2(v4) = a3;
  LOBYTE(v4) = BYTE2(a3);
  BYTE1(v4) = BYTE1(a3);
  HIBYTE(v4) = HIBYTE(a3);
  return DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(a1, a2, v4);
}
