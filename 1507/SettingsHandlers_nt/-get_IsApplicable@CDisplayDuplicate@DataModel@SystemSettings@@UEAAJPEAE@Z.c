/*
 * XREFs of ?get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C65D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BB5C8 (-GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::get_IsApplicable(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        unsigned __int8 *a2)
{
  CDisplayDataSingleton *v4; // rcx
  unsigned __int8 v5; // bp
  _RTL_CRITICAL_SECTION *v7; // [rsp+58h] [rbp+10h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v7);
  v5 = 0;
  if ( HIBYTE(word_180371738)
    && ((int)CDisplayDataSingleton::GetEnabledViewCount(v4) > 1
     || (*(int (__fastcall **)(struct CDisplayData *, _QWORD))(*(_QWORD *)qword_180371708 + 224LL))(
          qword_180371708,
          *((unsigned int *)this + 56)) > 1) )
  {
    v5 = 1;
  }
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v7);
  return 0LL;
}
