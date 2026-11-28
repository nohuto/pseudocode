/*
 * XREFs of ?get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::get_IsEnabled(
        SystemSettings::DataModel::CDisplayPageActionHandler *this,
        unsigned __int8 *a2)
{
  bool v4; // cl
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v6);
  *a2 = *((_BYTE *)this + 256);
  if ( *((_BYTE *)this + 256) )
  {
    if ( HIBYTE(word_180371738) && CDisplayDataSingleton::IsDisabledByGroupPolicy() )
      *a2 = 0;
    if ( (unsigned int)IsSessionRemoteable(v4) )
      *a2 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
  return 0LL;
}
