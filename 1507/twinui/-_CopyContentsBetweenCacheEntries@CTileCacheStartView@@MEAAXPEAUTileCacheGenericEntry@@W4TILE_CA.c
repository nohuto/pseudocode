/*
 * XREFs of ?_CopyContentsBetweenCacheEntries@CTileCacheStartView@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9E10 (-_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 */

unsigned __int64 __fastcall CTileCacheStartView::_CopyContentsBetweenCacheEntries(
        _QWORD *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  signed int i; // ebp
  unsigned int DataOffsetWithSupportedFlags; // esi
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned __int64 result; // rax

  for ( i = 128; i < 0x40000; i *= 2 )
  {
    if ( (i & a3) != 0 && (i & a5) != 0 )
    {
      DataOffsetWithSupportedFlags = CTileCache::_GetDataOffsetWithSupportedFlags((__int64)a1, i, a3);
      v11 = CTileCache::_GetDataOffsetWithSupportedFlags((__int64)a1, i, a5);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 232LL))(a1, (unsigned int)i);
      result = (unsigned __int64)memcpy_0(
                                   (void *)(a1[14] + v11 + a6),
                                   (const void *)(a1[14] + DataOffsetWithSupportedFlags + a4),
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
