/*
 * XREFs of ??1?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A0B8
 * Callers:
 *     ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A174 (--1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::_CPrivacyCapabilityMasterStateSingleton_::_1_::dtor$0 @ 0x18000A1CE (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--_CPrivacyCapabilityMasterSta.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton_::_1_::dtor$0 @ 0x180016560 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--CPrivacyCapabilityMasterStat.c)
 *     _dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x1800174C0 (_dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__.c)
 *     ??_G?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3BA0 (--_G-$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D3DE0 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800D3E59 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--_scalar_deleting_destructor_.c)
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EAB74 (--1-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002C5F0 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::~CSingletonHelper<bool>(__int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
