/*
 * XREFs of ?_ValidateHeader@CTileCacheStartView@@MEAAJXZ @ 0x1803202C0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50 (-s_GetThemeFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z @ 0x180320CD0 (-s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_ValidateHeader(CTileCacheStartView *this)
{
  _DWORD *v1; // rbx
  unsigned int v2; // edi
  int ThemeFlags; // eax
  _DWORD *v4; // r8
  char v5; // r9

  v1 = (_DWORD *)*((_QWORD *)this + 14);
  v2 = -2147286780;
  if ( *v1 == 33 && v1[10] == 1897843406 && v1[2] == *((_DWORD *)this + 16) && (v1[3] & 0x40000000) == 0 )
  {
    ThemeFlags = CTileCache::s_GetThemeFlags(*((_DWORD *)this + 17));
    if ( ThemeFlags == (v5 & 7)
      && v1[12] == v4[60]
      && v1[13] == v4[61]
      && v1[14] == v4[62]
      && v1[15] == v4[63]
      && v1[16] == v4[64]
      && v1[17] == v4[65]
      && v1[18] == v4[50]
      && v1[19] == v4[51]
      && v1[20] == v4[52]
      && v1[21] == v4[53]
      && v1[22] == v4[54]
      && v1[23] == v4[55]
      && v1[24] == v4[56]
      && v1[25] == v4[57]
      && v1[26] == v4[58]
      && v1[27] == v4[59] )
    {
      v2 = 0;
      if ( v1[9] != SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE) )
        CTileCacheManager::s_EnableIdleTaskAsync(5LL);
    }
  }
  return v2;
}
