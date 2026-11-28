/*
 * XREFs of ?_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z @ 0x18029FFE4
 * Callers:
 *     ?_InsertOpacityLayer@CWallpaperBackground@@AEAAJXZ @ 0x18029FCF4 (-_InsertOpacityLayer@CWallpaperBackground@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x180297CAC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x180297FFC (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
 */

__int64 __fastcall CWallpaperBackground::_SetBlackContent(CWallpaperBackground *this, struct IDCompositionVisual *a2)
{
  __int64 v4; // rdx
  int SinglePixelSurfaceFrom; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
                             *((_QWORD *)this + 6),
                             v4,
                             0);
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)a2 + 120LL))(
                               a2,
                               v7);
    if ( SinglePixelSurfaceFrom >= 0 )
      SinglePixelSurfaceFrom = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
                                 *((_QWORD *)this + 6),
                                 (__int64)a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return (unsigned int)SinglePixelSurfaceFrom;
}
