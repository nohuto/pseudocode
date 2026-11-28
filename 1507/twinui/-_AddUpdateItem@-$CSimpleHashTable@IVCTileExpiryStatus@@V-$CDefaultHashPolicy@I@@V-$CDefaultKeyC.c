/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileExpiryStatus@@PEAV2@@Z @ 0x18059A5BC
 * Callers:
 *     ?UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x18059A474 (-UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18057B41C (-_EnsureSet@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18057B464 (-_RehashTable@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C (-s_LookupEntry@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  unsigned int v9; // edx
  __int64 v10; // rax

  v7 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = *(_DWORD *)(a1 + 4);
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
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *(_QWORD *)a4;
      *(_BYTE *)(v10 + 16) = *(_BYTE *)(a4 + 8);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
