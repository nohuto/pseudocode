/*
 * XREFs of ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800334F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180034140 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v3; // rbp
  RTL_SRWLOCK *v4; // rdi
  bool v5; // bl
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v7; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_18026F618);
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 1, 1) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 80), &v7);
    v3 = *(_QWORD *)(a1 + 40);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v7);
    v4 = (RTL_SRWLOCK *)(a1 - 192);
    if ( (int)SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                (SystemSettings::DataModel::CNarratorVoicesSetting *)(a1 - 192),
                0LL) >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 80), &v6);
      v5 = v3 != *(_QWORD *)(a1 + 40);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
      if ( v5 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v7);
  }
}
