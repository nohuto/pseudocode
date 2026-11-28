/*
 * XREFs of ??1?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18000C0B0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__ @ 0x180017230 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_ColorSingleton__.c)
 *     ??_G?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180169030 (--_G-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSett.c)
 *     ??_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180169070 (--_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002C5F0 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::~CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
