/*
 * XREFs of ?_ValidateHeader@CTileCacheLogo@@MEAAJXZ @ 0x1800FF9D0
 * Callers:
 *     ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4 (-_OpenFileAndMapping@CTileCache@@IEAAJXZ.c)
 * Callees:
 *     ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50 (-s_GetThemeFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z @ 0x180320CD0 (-s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::_ValidateHeader(CTileCacheLogo *this, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r9

  v3 = (_DWORD *)*((_QWORD *)this + 14);
  v4 = -2147286780;
  if ( *v3 == 10
    && v3[10] == 1897843406
    && v3[2] == *((_DWORD *)this + 16)
    && (unsigned int)CTileCache::s_GetThemeFlags(*((unsigned int *)this + 17), a2, a3, this) == (v3[3] & 7)
    && v3[12] == *(_DWORD *)(v5 + 200)
    && v3[13] == *(_DWORD *)(v5 + 204) )
  {
    v4 = 0;
    if ( v3[9] != SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE) )
      CTileCacheManager::s_EnableIdleTaskAsync(5LL);
  }
  return v4;
}
