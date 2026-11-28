/*
 * XREFs of ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ @ 0x1800B9E40 (-ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::get_IsEnabled(
        SystemSettings::DataModel::CDisplayResolution *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  char v5; // bl
  int v6; // eax
  unsigned __int8 v7; // cl
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v9);
  v5 = 0;
  if ( HIBYTE(word_180371738) )
  {
    if ( (unsigned int)CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)v4)
      || CDisplayDataSingleton::IsDisabledByGroupPolicy()
      || (_BYTE)word_180371750
      || (v4 = *((_QWORD *)this + 29) - *((_QWORD *)this + 28), v5 = 1, (unsigned __int64)(v4 / 12) <= 1) )
    {
      v5 = 0;
    }
  }
  v6 = IsSessionRemoteable(v4);
  v7 = v5;
  if ( v6 )
    v7 = 0;
  *a2 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  return 0LL;
}
