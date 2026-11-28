/*
 * XREFs of ?DoGetValueAsyncWork@CDisplayDuplicate@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BB2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C54EC (-_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDisplayDuplicate::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDisplayDuplicate *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+40h] [rbp+8h] BYREF

  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v2);
  *((_BYTE *)this + 236) = 0;
  SystemSettings::DataModel::CDisplayDuplicate::_Initialize(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v2);
}
