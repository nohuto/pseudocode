/*
 * XREFs of ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayStereo::get_IsEnabled(
        SystemSettings::DataModel::CDisplayStereo *this,
        unsigned __int8 *a2)
{
  bool v3; // cl
  bool v4; // bl
  int v5; // eax
  unsigned __int8 v6; // cl
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v8);
  v4 = 0;
  if ( HIBYTE(word_180371738) )
    v4 = !CDisplayDataSingleton::IsDisabledByGroupPolicy();
  v5 = IsSessionRemoteable(v3);
  v6 = v4;
  if ( v5 )
    v6 = 0;
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  return 0LL;
}
