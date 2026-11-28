/*
 * XREFs of ?_CalculateDataSize@CTileCacheStartView@@MEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogoBitmapSize@CTileCacheStartView@@AEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F31C (-_GetLogoBitmapSize@CTileCacheStartView@@AEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_CalculateDataSize(_DWORD *a1, int a2)
{
  unsigned int LogoBitmapSize; // r8d
  int v3; // r9d
  int v4; // r10d
  int v5; // eax
  int v6; // r8d
  int v7; // eax
  int v8; // r8d

  LogoBitmapSize = 0;
  v3 = a2;
  v4 = 128;
  if ( (a2 & 0x80u) != 0 )
    LogoBitmapSize = CTileCacheStartView::_GetLogoBitmapSize(a1, 128LL);
  if ( (v3 & 0x100) != 0 )
  {
    v5 = CTileCacheStartView::_GetLogoBitmapSize(a1, 256LL);
    LogoBitmapSize = v5 + v6;
  }
  if ( (v3 & 0x200) != 0 )
  {
    v7 = CTileCacheStartView::_GetLogoBitmapSize(a1, 512LL);
    LogoBitmapSize = v7 + v8;
  }
  if ( (v3 & 0x400) != 0 )
    LogoBitmapSize += 1024;
  if ( (v3 & 0x800) != 0 )
    LogoBitmapSize += 4 * a1[50] * a1[51];
  if ( (v3 & 0x1000) != 0 )
    LogoBitmapSize += 4 * a1[52] * a1[53];
  if ( (v3 & 0x2000) != 0 )
    LogoBitmapSize += 4 * a1[54] * a1[55];
  if ( (v3 & 0x4000) != 0 )
    LogoBitmapSize += 4 * a1[56] * a1[57];
  if ( (v3 & 0x8000) != 0 )
    LogoBitmapSize += 5124;
  if ( (v3 & 0x10000) != 0 )
    LogoBitmapSize += 4 * a1[58] * a1[59];
  if ( (v3 & 0x20000) != 0 )
    LogoBitmapSize += v4;
  return LogoBitmapSize;
}
