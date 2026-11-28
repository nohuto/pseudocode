/*
 * XREFs of ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802633F4
 * Callers:
 *     _lambda_3c7c308fafcea2a9523867c72e85fe56_::operator() @ 0x1802634A4 (_lambda_3c7c308fafcea2a9523867c72e85fe56_--operator().c)
 *     __lambda_3c7c308fafcea2a9523867c72e85fe56_::operator()_::_1_::dtor$3 @ 0x180263755 (__lambda_3c7c308fafcea2a9523867c72e85fe56_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804D5C0C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 136);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll((char *)this + 24);
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(
    (__int64)this,
    v2,
    v3,
    v4);
}
