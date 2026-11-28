/*
 * XREFs of ?_UpdateEntryCRC@CTileCache@@IEAAJI@Z @ 0x1801B9FD4
 * Callers:
 *     ?_TestDataCRC@CTileCache@@IEAAJI@Z @ 0x18031FD94 (-_TestDataCRC@CTileCache@@IEAAJI@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?s_FlushCacheFilesAsync@CTileCacheManager@@SAXXZ @ 0x180100EA4 (-s_FlushCacheFilesAsync@CTileCacheManager@@SAXXZ.c)
 *     Template_qqxx @ 0x180100EC4 (Template_qqxx.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z @ 0x18010294C (-_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z @ 0x1801B9ECC (-_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z.c)
 */

__int64 __fastcall CTileCache::_UpdateEntryCRC(CTileCache *this, int a2)
{
  struct TileCacheGenericEntry *BaseHeaderEntry; // rax
  __int64 v5; // rcx
  struct TileCacheGenericEntry *v6; // rsi
  unsigned __int8 *v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_UpdateEntryCRC_Start, a2);
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry(this, a2);
  v5 = *(_QWORD *)this;
  v6 = BaseHeaderEntry;
  v12 = 0LL;
  v7 = (unsigned __int8 *)BaseHeaderEntry + 536;
  v8 = (*(__int64 (__fastcall **)(CTileCache *))(v5 + 160))(this);
  CTileCache::_DenseCRCHash(
    (CTileCache *)&v12,
    v7,
    (_DWORD)v6 - (_DWORD)v7 + v8,
    (_DWORD)v6 - (_DWORD)v7 + v8,
    (struct CRC64 *)&v12);
  v10 = v12;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qqxx(v9, &Tiles_Cache_UpdateEntryCRC_Stop, a2, 0, *((_QWORD *)v6 + 66), v12);
  if ( *((_QWORD *)v6 + 66) != v10 )
  {
    *((_QWORD *)v6 + 66) = v10;
    CTileCacheManager::s_FlushCacheFilesAsync();
  }
  return 0LL;
}
