/*
 * XREFs of ?_CopyContentsBetweenCacheEntries@CTileCacheTickle@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E960
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9E10 (-_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 *     ?_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E5B0 (-_CalculateDataSize@CTileCacheTickle@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

unsigned __int64 __fastcall CTileCacheTickle::_CopyContentsBetweenCacheEntries(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  _DWORD *v6; // r14
  unsigned int v7; // ebp
  int v10; // esi
  __int64 DataOffsetWithSupportedFlags; // rbx
  __int64 v12; // rdi
  unsigned int v13; // eax
  unsigned __int64 result; // rax
  unsigned int v15; // [rsp+20h] [rbp-48h]
  unsigned int v16; // [rsp+24h] [rbp-44h]
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v6 = (_DWORD *)(a2 + 568);
  v7 = 0;
  v17 = 0;
  do
  {
    v10 = 128;
    v15 = v7 * CTileCacheTickle::_CalculateDataSize((_DWORD *)a1, a3);
    v16 = v7 * CTileCacheTickle::_CalculateDataSize((_DWORD *)a1, a5);
    do
    {
      if ( (v10 & a3) != 0 && (v10 & a5) != 0 )
      {
        DataOffsetWithSupportedFlags = (unsigned int)CTileCache::_GetDataOffsetWithSupportedFlags(a1, v10, a3);
        v12 = (unsigned int)CTileCache::_GetDataOffsetWithSupportedFlags(a1, v10, a5);
        v13 = CTileCacheTickle::_CalculateDataSize((_DWORD *)a1, v10);
        result = (unsigned __int64)memcpy_0(
                                     (void *)(v12 + *(_QWORD *)(a1 + 112) + v16 + a6),
                                     (const void *)(DataOffsetWithSupportedFlags + *(_QWORD *)(a1 + 112) + v15 + a4),
                                     v13);
      }
      else
      {
        result = (unsigned int)~v10;
        *v6 &= result;
      }
      v10 *= 2;
    }
    while ( v10 < 0x40000 );
    ++v6;
    v7 = v17 + 1;
    v17 = v7;
  }
  while ( v7 < 4 );
  return result;
}
