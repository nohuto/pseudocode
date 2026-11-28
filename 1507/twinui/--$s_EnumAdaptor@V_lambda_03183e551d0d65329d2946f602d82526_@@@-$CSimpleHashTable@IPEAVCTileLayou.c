/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_03183e551d0d65329d2946f602d82526_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_03183e551d0d65329d2946f602d82526_@@AEBIAEAPEAVCTileLayoutItem@@@Z @ 0x180593118
 * Callers:
 *     ?GetAllItemsLayout@CTileLayout@@UEAAJPEAV?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180595150 (-GetAllItemsLayout@CTileLayout@@UEAAJPEAV-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPo.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,CTileLayoutItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_03183e551d0d65329d2946f602d82526_>(
        __int64 a1,
        int *a2,
        __int64 *a3)
{
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a3;
  v6 = *a2;
  **(_DWORD **)a1 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      **(_QWORD **)(a1 + 8),
                      1,
                      &v6,
                      v4);
  return **(_DWORD **)a1 >= 0;
}
