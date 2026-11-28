/*
 * XREFs of ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801987CC
 * Callers:
 *     ??0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180197138 (--0CLockdownAppSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180198B90 (--0CLockdownUserSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BAD18 (--0-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 *     ??0?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BADDC (--0-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 *     ??0CAddAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB014 (--0CAddAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB0A8 (--0CAddDomainAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAddPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB168 (--0CAddPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB208 (--0CChangeMoreUserSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB2A4 (--0CChangePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801BB380 (--0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB4B0 (--0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB654 (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRemovePicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB8CC (--0CRemovePicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801BB960 (--0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBA90 (--0CResolveMSAccountError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSetupFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBBDC (--0CSetupFingerprintPassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBC90 (--0CSetupPicturePassword@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBD34 (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBE58 (--0CUserList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTile@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBEF4 (--0CUserTile@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D612C (--0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180018970 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803750A0, (__int64)&v9);
  _InterlockedIncrement(&dword_1803750C8);
  if ( byte_180375100 && qword_1803750F8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803750F8, (LPDWORD)&dwindex);
  if ( !byte_18037509A && !(_BYTE)word_180375098 )
  {
    if ( (LOBYTE(word_180375098) = 1, !dword_180375078)
      || (EventW = qword_180375080) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180375080),
          (qword_180375080 = EventW) == 0LL)
      || (dword_180375110 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::DataModel::g_UserManagerSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803750D0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180375088;
    *v5 = qword_180375088;
    *(_QWORD *)(a2 + 16) = &qword_180375088;
    if ( *(__int64 **)(v6 + 8) != &qword_180375088 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_180375088 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803750C8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
