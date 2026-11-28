/*
 * XREFs of ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034
 * Callers:
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?_PopulateFromFolder@CTileCacheLogo@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x1800FF6C0 (-_PopulateFromFolder@CTileCacheLogo@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z.c)
 *     ?_InitializeNewDataFile@CTileCache@@IEAAJPEAXI@Z @ 0x1801011FC (-_InitializeNewDataFile@CTileCache@@IEAAJPEAXI@Z.c)
 *     ?_CloseFileAndMapping@CTileCache@@IEAAXXZ @ 0x180101320 (-_CloseFileAndMapping@CTileCache@@IEAAXXZ.c)
 *     ?_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z @ 0x180101354 (-_GetSortedAppsFolder@CTileCache@@IEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4 (-_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z.c)
 *     ?_OpenOrCreateDataFile@CTileCache@@IEAAJPEBGHPEAPEAX@Z @ 0x1801023C4 (-_OpenOrCreateDataFile@CTileCache@@IEAAJPEBGHPEAPEAX@Z.c)
 *     ?s_CountRelevantItemsInFolder@CTileCache@@KAJPEAUIShellFolder@@PEAI@Z @ 0x18012E5D4 (-s_CountRelevantItemsInFolder@CTileCache@@KAJPEAUIShellFolder@@PEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z @ 0x180320CD0 (-s_EnableIdleTaskAsync@CTileCacheManager@@SAXW4TILE_CACHE_REORDER_TASK_TYPE@@@Z.c)
 */

__int64 __fastcall CTileCache::_CreateFile(CTileCache *this, struct ITileCache *a2)
{
  unsigned int v4; // r15d
  CTileCache *v5; // rcx
  const unsigned __int16 *v6; // rdi
  int DataFile; // eax
  int v8; // ebp
  int v9; // r15d
  int Value; // r12d
  __int64 (__fastcall *v11)(CTileCacheLogo *, struct IShellFolder *, struct ITileCache *); // rdi
  int v12; // eax
  int v13; // eax
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  struct IShellFolder *v16; // [rsp+60h] [rbp+18h] BYREF

  CTileCache::_CloseFileAndMapping(this);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v16);
  v4 = 0;
  v15 = 0;
  if ( (int)CTileCache::_GetSortedAppsFolder(this, &v16) >= 0 )
  {
    CTileCache::s_CountRelevantItemsInFolder(v16, &v15);
    v4 = v15;
  }
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)v5, &Tiles_Cache_CreateDataFile_Start, *((const wchar_t **)this + 9));
  DataFile = CTileCache::_OpenOrCreateDataFile(v5, v6, 0, (void **)this + 10);
  v8 = DataFile;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_CreateDataFile_Stop, DataFile);
  if ( v8 >= 0 )
  {
    v8 = CTileCache::_InitializeNewDataFile(this, *((void **)this + 10), v4);
    if ( v8 >= 0 )
    {
      if ( v16 )
      {
        v8 = CTileCache::_RemapOrGrowMapping(this, 1, 0);
        if ( !CTileCacheManager::s_fTestMode || a2 )
        {
          v9 = 0;
          if ( a2 )
            v9 = (*(__int64 (__fastcall **)(struct ITileCache *))(*(_QWORD *)a2 + 24LL))(a2);
          Value = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE);
          if ( v8 >= 0 )
          {
            v11 = *(__int64 (__fastcall **)(CTileCacheLogo *, struct IShellFolder *, struct ITileCache *))(*(_QWORD *)this + 216LL);
            if ( v11 == CTileCacheLogo::_PopulateFromFolder )
              v12 = CTileCacheLogo::_PopulateFromFolder(this, v16, a2);
            else
              v12 = v11(this, v16, a2);
            v8 = v12;
            if ( v12 >= 0 )
            {
              *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) = v9;
              v13 = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE);
              *(_DWORD *)(*((_QWORD *)this + 14) + 36LL) = v13;
              if ( Value != v13 )
                CTileCacheManager::s_EnableIdleTaskAsync(4LL);
            }
          }
        }
      }
    }
  }
  CTileCache::_CloseFileAndMapping(this);
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v16);
  return (unsigned int)v8;
}
