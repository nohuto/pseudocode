/*
 * XREFs of ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ @ 0x1800B9E40 (-ArePathsChanged@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BBD64 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ @ 0x1800BF41C (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@SAHXZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF474 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C5290 (-_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::get_IsEnabled(
        SystemSettings::DataModel::DisplayOrientation *this,
        unsigned __int8 *a2)
{
  CDisplayDataSingleton *v4; // rcx
  int OptionCount; // eax
  bool v6; // cl
  unsigned __int8 v7; // bl
  CDisplayDataSingleton *v8; // rcx
  char v10; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+58h] [rbp+20h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v11);
  if ( !HIBYTE(word_180371738)
    || (unsigned int)CDisplayDataSingleton::ArePathsChanged(v4)
    || CDisplayDataSingleton::IsDisabledByGroupPolicy()
    || (OptionCount = SystemSettings::DataModel::DisplayOrientation::_GetOptionCount(this), v7 = 1, OptionCount <= 1)
    || (unsigned int)IsSessionRemoteable(v6)
    || CDisplayDataSingleton::IsInternalDisplay(v8) && !*(_BYTE *)(GetRotationLockState((__int64)&v10) + 2) )
  {
    v7 = 0;
  }
  *a2 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  return 0LL;
}
