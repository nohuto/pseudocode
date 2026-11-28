/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398
 * Callers:
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ?OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588660 (-OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?SetTileViewVisibility@CGridModelModify@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x180588D60 (-SetTileViewVisibility@CGridModelModify@@UEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArraySt.c)
 *     ??$s_EnumAdaptor@V_lambda_03183e551d0d65329d2946f602d82526_@@@?$CSimpleHashTable@IPEAVCTileLayoutItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_03183e551d0d65329d2946f602d82526_@@AEBIAEAPEAVCTileLayoutItem@@@Z @ 0x180593118 (--$s_EnumAdaptor@V_lambda_03183e551d0d65329d2946f602d82526_@@@-$CSimpleHashTable@IPEAVCTileLayou.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802BA684 (-_EnsureSet@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802BC264 (-_RehashTable@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802BC338 (-s_LookupEntry@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4)
{
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax

  v8 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = (unsigned int)(2 * v9 - 1);
  }
  v8 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(unsigned int *)(a1 + 4),
            a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v10 + 8) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 24) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 40) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 56) = *(_QWORD *)(a4 + 48);
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_OWORD *)(v10 + 8) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 24) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 40) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 56) = *(_QWORD *)(a4 + 48);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
