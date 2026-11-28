/*
 * XREFs of CTileCacheStartView_CreateInstance @ 0x180321694
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C3F0 (-PerformReorder@CTileCacheStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCTileCacheStartView@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartView@@@12@XZ @ 0x1803181D4 (--$Make@VCTileCacheStartView@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheStartView@@@12@XZ.c)
 */

__int64 __fastcall CTileCacheStartView_CreateInstance(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v13; // rbx
  int v14; // esi

  v8 = a8;
  *(_QWORD *)a8 = 0LL;
  Microsoft::WRL::Details::Make<CTileCacheStartView>((CTileCacheStartView **)&a8);
  v13 = a8;
  if ( a8 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)a8 + 128LL))(
            a8,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v13)(v13, a7, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
