/*
 * XREFs of ??1CWifiProfileHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A4C4
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__ @ 0x180016D80 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CNetworkProfileHelperSin_ea_180016D80.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x180155648 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CWifiProfileHelper::~CWifiProfileHelper(
        SystemSettings::DataModel::CWifiProfileHelper *this)
{
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((char *)this + 224);
  SystemSettings::DataModel::CNetworkProfileHelperSingleton::~CNetworkProfileHelperSingleton(this);
}
