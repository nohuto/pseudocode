/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@PEAU2@@Z @ 0x18057B360
 * Callers:
 *     ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B040 (-GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCH.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18057B41C (-_EnsureSet@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18057B464 (-_RehashTable@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C (-s_LookupEntry@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  int v7; // r10d
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // xmm0_8
  int v14; // eax

  v7 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = v8;
  }
  else
  {
    v9 = 2 * v8 - 1;
  }
  v7 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(unsigned int *)(a1 + 4),
            a3);
    v11 = v10;
    if ( *(_DWORD *)v10 == 1 )
    {
      v12 = *((_DWORD *)a4 + 2);
      *(_QWORD *)(v10 + 8) = *a4;
      *(_DWORD *)(v10 + 16) = v12;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      v13 = *a4;
      *(_DWORD *)(v10 + 4) = *a3;
      v14 = *((_DWORD *)a4 + 2);
      *(_QWORD *)(v11 + 8) = v13;
      *(_DWORD *)(v11 + 16) = v14;
      *(_DWORD *)v11 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v7;
}
