/*
 * XREFs of ?_GetLogoBitmapSize@CTileCacheStartView@@AEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F31C
 * Callers:
 *     ?GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031B100 (-GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitm.c)
 *     ?_CalculateDataSize@CTileCacheStartView@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E4C0 (-_CalculateDataSize@CTileCacheStartView@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheStartView::_GetLogoBitmapSize(_DWORD *a1, __int16 a2)
{
  __int64 result; // rax
  int v3; // eax

  result = 0LL;
  if ( (a2 & 0x80u) == 0 )
  {
    if ( (a2 & 0x100) != 0 )
    {
      v3 = a1[62] * a1[63];
    }
    else
    {
      if ( (a2 & 0x200) == 0 )
        return result;
      v3 = a1[64] * a1[65];
    }
  }
  else
  {
    v3 = a1[60] * a1[61];
  }
  return (unsigned int)(4 * v3);
}
