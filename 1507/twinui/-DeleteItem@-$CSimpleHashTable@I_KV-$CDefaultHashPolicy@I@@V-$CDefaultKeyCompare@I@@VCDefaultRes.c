/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0
 * Callers:
 *     _lambda_81054f2ec3518b5afa442d214f52fc07_::operator() @ 0x180149FDC (_lambda_81054f2ec3518b5afa442d214f52fc07_--operator().c)
 *     ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250 (-_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 *     ?_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA5C8 (-_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$.c)
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 *     ?RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BF680 (-RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$C.c)
 *     ?RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z @ 0x1802D12F0 (-RemoveTile@CTileView@@UEAAJIW4REMOVE_TILE_MODE@@@Z.c)
 *     ?_RemoveStaleTiles@CTileView@@AEAAXXZ @ 0x1802D91CC (-_RemoveStaleTiles@CTileView@@AEAAXXZ.c)
 *     ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x180582424 (-_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z.c)
 *     ?_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583F20 (-_TrackPointer@CBaseTouchGestureProvider@@AEAAXIW4TRACK_POINTER_ACTION@1@@Z.c)
 *     ?OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588660 (-OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 *     ?RemoveItem@CTileLayout@@UEAAJI@Z @ 0x180596C90 (-RemoveItem@CTileLayout@@UEAAJI@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_QWORD *)(a1 + 16),
                     *(unsigned int *)(a1 + 4),
                     a2);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
