/*
 * XREFs of ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF474 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8C70 (-get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::get_IsEnabled(
        SystemSettings::DataModel::DisplayRotationLockSetting *this,
        bool *a2)
{
  bool v3; // bl
  CDisplayDataSingleton *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( (int)SystemSettings::DataModel::DisplayRotationLockBase::get_IsEnabled(this, a2) >= 0 && *a2 )
  {
    CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v6);
    if ( HIBYTE(word_180371738) )
      v3 = CDisplayDataSingleton::IsInternalDisplay(v4) != 0;
    *a2 = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
  }
  return 0LL;
}
