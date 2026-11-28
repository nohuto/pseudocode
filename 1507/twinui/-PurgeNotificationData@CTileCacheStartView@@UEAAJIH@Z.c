/*
 * XREFs of ?PurgeNotificationData@CTileCacheStartView@@UEAAJIH@Z @ 0x18031C890
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateDataCRC@CTileCache@@IEAAJI@Z @ 0x180101994 (-_UpdateDataCRC@CTileCache@@IEAAJI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?SetDirty@CTileCache@@IEAAXI@Z @ 0x1801BA144 (-SetDirty@CTileCache@@IEAAXI@Z.c)
 */

__int64 __fastcall CTileCacheStartView::PurgeNotificationData(CTileCacheStartView *this, unsigned int a2, int a3)
{
  int BaseHeaderEntry; // esi
  CTileCache *v7; // r15
  unsigned int *v8; // rbx
  unsigned int DataOffset; // eax
  struct TileCacheGenericEntry *v11; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a2 + *((_QWORD *)this - 15)) & 1) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v11 = 0LL;
    v7 = (CTileCacheStartView *)((char *)this - 176);
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v11);
    if ( BaseHeaderEntry >= 0 )
    {
      v8 = (unsigned int *)v11;
      if ( (*((_DWORD *)v11 + 136) & 0x3FC04) != 0 )
      {
        if ( !a3 )
        {
          (*(void (__fastcall **)(CTileCacheStartView *, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)this
                                                                                                  + 304LL))(
            this,
            a2,
            1LL,
            0LL,
            _pfnDefaultDliFailureHook2,
            0);
          v8[139] &= ~4u;
          CTileCache::SetDirty(v7, a2);
        }
        if ( (v8[138] & 0x40000000) == 0 && (v8[136] & 0x3FC00) != 0 )
        {
          DataOffset = CTileCacheStartView::_GetDataOffset(v7, a2, 0x400u);
          memset((void *)(DataOffset + *((_QWORD *)this - 8) + v8[134]), 0, v8[135] - DataOffset);
          CTileCache::_UpdateDataCRC(v7, a2);
          v8[139] &= 0xFFFC03E5;
          CTileCache::SetDirty(v7, a2);
        }
      }
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
