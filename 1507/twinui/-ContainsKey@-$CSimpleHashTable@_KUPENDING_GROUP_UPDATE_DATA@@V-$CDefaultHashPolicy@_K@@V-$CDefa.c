/*
 * XREFs of ?ContainsKey@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_K@Z @ 0x180586AC4
 * Callers:
 *     ?GetGroupName@CGridModelModify@@UEAAJ_KPEAPEAG_N@Z @ 0x180586CF0 (-GetGroupName@CGridModelModify@@UEAAJ_KPEAPEAG_N@Z.c)
 *     ?MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z @ 0x180586F00 (-MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z.c)
 *     ?MoveItem@CGridModelModify@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x180587180 (-MoveItem@CGridModelModify@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x18039ADA0 (-s_LookupEntry@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDe.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
        __int64 a1,
        unsigned __int8 *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        *(_QWORD *)(a1 + 16),
                        *(_DWORD *)(a1 + 4),
                        a2) != 1
         ? 0x8002802B
         : 0;
  else
    return 2147647531LL;
}
