/*
 * XREFs of ?_CopyContentsBetweenCacheEntries@CTileCacheLogo@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1800FEEC0 (-_CalculateDataSize@CTileCacheLogo@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9E10 (-_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 */

unsigned __int64 __fastcall CTileCacheLogo::_CopyContentsBetweenCacheEntries(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  int i; // ebp
  unsigned int DataOffsetWithSupportedFlags; // edi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned __int64 result; // rax

  for ( i = 64; i < 0x40000; i *= 2 )
  {
    if ( (i & a3) != 0 && (i & a5) != 0 )
    {
      DataOffsetWithSupportedFlags = CTileCache::_GetDataOffsetWithSupportedFlags(a1, i, a3);
      v11 = CTileCache::_GetDataOffsetWithSupportedFlags(a1, i, a5);
      v12 = CTileCacheLogo::_CalculateDataSize(a1, i);
      result = (unsigned __int64)memcpy_0(
                                   (void *)(*(_QWORD *)(a1 + 112) + v11 + a6),
                                   (const void *)(*(_QWORD *)(a1 + 112) + DataOffsetWithSupportedFlags + a4),
                                   v12);
    }
    else
    {
      result = (unsigned int)~i;
      *(_DWORD *)(a2 + 556) &= result;
    }
  }
  return result;
}
