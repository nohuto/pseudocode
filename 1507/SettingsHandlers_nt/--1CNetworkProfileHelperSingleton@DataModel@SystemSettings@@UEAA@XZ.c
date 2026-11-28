/*
 * XREFs of ??1CNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000C58C
 * Callers:
 *     ??1CWifiProfileHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A4C4 (--1CWifiProfileHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::_CWifiProfileHelper_::_1_::dtor$3 @ 0x18000A524 (_SystemSettings--DataModel--CWifiProfileHelper--_CWifiProfileHelper_--_1_--dtor$3.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CFakeRegistryProfileHelper_::s_SingletonInstance__ @ 0x180016D70 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CNetworkProfileHelperSingletonBase_Sy.c)
 *     ??1?$CNetworkProfileHelperSingletonBase@VCWifiProfileHelper@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180087C98 (--1-$CNetworkProfileHelperSingletonBase@VCWifiProfileHelper@DataModel@SystemSettings@@@DataModel.c)
 *     ??_GCNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089490 (--_GCNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECWifiProfileHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800894D0 (--_ECWifiProfileHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x18008954D (_SystemSettings--DataModel--CWifiProfileHelper--_scalar_deleting_destructor__--_1_--dtor$3.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x180155648 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::~CNetworkProfileHelperSingleton(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this)
{
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((char *)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
