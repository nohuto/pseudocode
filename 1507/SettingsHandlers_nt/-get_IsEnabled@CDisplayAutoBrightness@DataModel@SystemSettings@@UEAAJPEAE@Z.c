/*
 * XREFs of ?get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF474 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayAutoBrightness::get_IsEnabled(
        SystemSettings::DataModel::CDisplayAutoBrightness *this,
        bool *a2)
{
  bool v3; // bl
  bool v4; // cl
  CDisplayDataSingleton *v5; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v7);
  v3 = 0;
  if ( HIBYTE(word_180371738)
    && !CDisplayDataSingleton::IsDisabledByGroupPolicy()
    && !(unsigned int)IsSessionRemoteable(v4) )
  {
    v3 = CDisplayDataSingleton::IsInternalDisplay(v5) != 0;
  }
  *a2 = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v7);
  return 0LL;
}
