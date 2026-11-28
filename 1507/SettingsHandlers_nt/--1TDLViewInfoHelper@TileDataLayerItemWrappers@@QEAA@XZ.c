/*
 * XREFs of ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E64A8
 * Callers:
 *     ?GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x1801E74B0 (-GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     _SystemSettings::Start::StartShowRecentlyAddedAppsGroup::GetValue_::_1_::dtor$3 @ 0x1801E7702 (_SystemSettings--Start--StartShowRecentlyAddedAppsGroup--GetValue_--_1_--dtor$3.c)
 *     ?GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ @ 0x1801E78C0 (-GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ.c)
 *     _SystemSettings::Start::StartSize::GetValue_::_1_::dtor$3 @ 0x1801E7B05 (_SystemSettings--Start--StartSize--GetValue_--_1_--dtor$3.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8450 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartShowRecentlyAddedAppsGroup::SetValue_::_1_::dtor$4 @ 0x1801E86FA (_SystemSettings--Start--StartShowRecentlyAddedAppsGroup--SetValue_--_1_--dtor$4.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8760 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartSize::SetValue_::_1_::dtor$4 @ 0x1801E8A06 (_SystemSettings--Start--StartSize--SetValue_--_1_--dtor$4.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8A20 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartStoreMFUApps::SetValue_::_1_::dtor$4 @ 0x1801E8CF5 (_SystemSettings--Start--StartStoreMFUApps--SetValue_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x180155648 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B3FAC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 136);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)this + 24);
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>((__int64)this);
}
