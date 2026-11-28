/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBUPENDING_GROUP_UPDATE_DATA@@PEAU2@@Z @ 0x180589120
 * Callers:
 *     ?MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z @ 0x180586F00 (-MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z.c)
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18039ACD8 (-_RehashTable@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDef.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x18039ADA0 (-s_LookupEntry@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDe.c)
 *     ?_EnsureSet@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180589650 (-_EnsureSet@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDefau.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        unsigned __int8 *a3,
        _OWORD *a4)
{
  int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int128 v11; // xmm0

  v8 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v9 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = 2 * v9 - 1;
  }
  v8 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(_DWORD *)(a1 + 4),
            a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v10 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *(_QWORD *)a3;
      v11 = *a4;
      *(_DWORD *)v10 = 1;
      *(_OWORD *)(v10 + 16) = v11;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
