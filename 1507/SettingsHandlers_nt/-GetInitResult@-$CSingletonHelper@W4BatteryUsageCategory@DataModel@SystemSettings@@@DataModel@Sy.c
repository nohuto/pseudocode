/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180018A5C
 * Callers:
 *     ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x1800514A4 (-GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUA.c)
 *     ?GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180051750 (-GetApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAV-$map@PEAGUAPP_Info@.c)
 *     ?GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180052E80 (-GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCatego.c)
 *     ?GetTotalAppCount@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAI@Z @ 0x180055C80 (-GetTotalAppCount@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x180055E2C (-GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005AA74 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005BF8C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(
        _RTL_CRITICAL_SECTION *a1)
{
  char v1; // cl
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180370BF0, (__int64)&v4);
  v1 = HIBYTE(word_180370BE8);
  v2 = dword_180370C60;
  if ( dword_180370C60 < 0 )
    v1 = 1;
  HIBYTE(word_180370BE8) = v1;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v4);
  return v2;
}
