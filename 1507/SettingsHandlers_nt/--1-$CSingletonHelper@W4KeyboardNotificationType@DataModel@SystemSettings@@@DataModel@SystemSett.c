/*
 * XREFs of ??1?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AD6C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__ @ 0x180016C10 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_FilterKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__ @ 0x180016C20 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_StickyKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_ToggleKeyHelper__ @ 0x180016C30 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__s_ToggleKeyHelper__.c)
 *     ??_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180030620 (--_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002C5F0 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::~CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
