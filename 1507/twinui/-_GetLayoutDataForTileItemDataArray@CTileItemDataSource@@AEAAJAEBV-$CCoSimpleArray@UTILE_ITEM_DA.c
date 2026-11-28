/*
 * XREFs of ?_GetLayoutDataForTileItemDataArray@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180125910
 * Callers:
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 *     ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4 (-OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 */

__int64 __fastcall CTileItemDataSource::_GetLayoutDataForTileItemDataArray(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdi
  int v6; // ebp
  void *v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // rdx

  v3 = a2[1];
  v6 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
         (__int64)a3,
         v3,
         a3);
  if ( v6 >= 0 && v3 )
  {
    v8 = 0LL;
    do
    {
      v9 = a3[1];
      v10 = *a2;
      if ( v9 != a3[3]
        || (int)CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                  (__int64)a3,
                  v9 + 1,
                  v7) >= 0 )
      {
        ++a3[1];
        v11 = 56LL * a3[1] + *a3 - 56LL;
        if ( v11 )
        {
          *(_OWORD *)v11 = *(_OWORD *)(v8 + v10);
          *(_OWORD *)(v11 + 16) = *(_OWORD *)(v8 + v10 + 16);
          *(_OWORD *)(v11 + 32) = *(_OWORD *)(v8 + v10 + 32);
          *(_QWORD *)(v11 + 48) = *(_QWORD *)(v8 + v10 + 48);
        }
      }
      v8 += 80LL;
      --v3;
    }
    while ( v3 );
  }
  return (unsigned int)v6;
}
