/*
 * XREFs of CTileCacheDefaultStartView_CreateInstance @ 0x1803215A4
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PerformReorder@CTileCacheDefaultStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031C190 (-PerformReorder@CTileCacheDefaultStartView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCTileCacheDefaultStartView@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheDefaultStartView@@@12@XZ @ 0x18031814C (--$Make@VCTileCacheDefaultStartView@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheDefaultSta.c)
 */

__int64 __fastcall CTileCacheDefaultStartView_CreateInstance(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v12; // rbx
  int v13; // esi

  v7 = a7;
  *(_QWORD *)a7 = 0LL;
  Microsoft::WRL::Details::Make<CTileCacheDefaultStartView>((CTileCacheDefaultStartView **)&a7);
  v12 = a7;
  if ( a7 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, _DWORD, __int64))(*(_QWORD *)a7 + 128LL))(
            a7,
            a1,
            a2,
            a3,
            a4,
            0,
            a5);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v12)(v12, a6, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
