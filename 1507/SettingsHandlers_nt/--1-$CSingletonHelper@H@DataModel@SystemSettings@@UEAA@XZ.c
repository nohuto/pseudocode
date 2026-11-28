/*
 * XREFs of ??1?$CSingletonHelper@H@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AE24
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__ @ 0x180016F80 (SystemSettings--NotificationsDataModel--_dynamic_atexit_destructor_for__g_TraySettingsSingleton_.c)
 *     SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__ @ 0x180016FE0 (SystemSettings--NotificationsDataModel--_dynamic_atexit_destructor_for__g_SystemSettingsSingleto.c)
 *     ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DAE90 (--_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_E?$CSingletonHelper@H@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDDA0 (--_E-$CSingletonHelper@H@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002C5F0 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::~CSingletonHelper<int>(__int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
