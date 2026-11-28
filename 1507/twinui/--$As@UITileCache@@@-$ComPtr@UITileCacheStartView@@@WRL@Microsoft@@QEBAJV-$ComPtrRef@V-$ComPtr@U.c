/*
 * XREFs of ??$As@UITileCache@@@?$ComPtr@UITileCacheStartView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033855C
 * Callers:
 *     ?Run@CLoadCachedTilesTask@@UEAAJXZ @ 0x1803386A0 (-Run@CLoadCachedTilesTask@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileCacheStartView>::As<ITileCache>(_QWORD *a1, CTileCacheLogoWriter **a2)
{
  Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, CTileCacheLogoWriter **))*a1)(
           *a1,
           &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
           a2);
}
