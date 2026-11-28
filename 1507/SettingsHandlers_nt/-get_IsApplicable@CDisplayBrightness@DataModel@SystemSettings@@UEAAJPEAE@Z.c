/*
 * XREFs of ?get_IsApplicable@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayBrightness::get_IsApplicable(
        SystemSettings::DataModel::CDisplayBrightness *this,
        bool *a2)
{
  _RTL_CRITICAL_SECTION *v4; // [rsp+38h] [rbp+10h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v4);
  *a2 = qword_180371798 != 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v4);
  return 0LL;
}
