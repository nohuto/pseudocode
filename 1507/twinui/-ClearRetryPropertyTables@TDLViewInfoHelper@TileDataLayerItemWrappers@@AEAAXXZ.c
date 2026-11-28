/*
 * XREFs of ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1805575C8
 * Callers:
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18026329C (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180557608 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1801BE324 (-RemoveAll@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCo.c)
 */

void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::RemoveAll(
    (__int64)this,
    a2,
    a3,
    a4);
  *(GUID *)((char *)this + 88) = GUID_NULL;
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll((__int64)this + 24);
}
