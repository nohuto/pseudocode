/*
 * XREFs of ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1804879B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Invoke@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c4965b22df1356bc8508e76571b88c4_@@@Z @ 0x18048568C (--$Invoke@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c496.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180486510 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryAdded(
        CSafeElementProxy **this,
        const struct RUNNING_SHARE_INFO *a2,
        int a3)
{
  unsigned int v6; // edi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  CSafeElementProxy *v9; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v6 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)(this + 5), (__int64)&v10);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v9, this + 6);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v10);
  if ( v9 )
  {
    *(_QWORD *)&v8 = a2;
    DWORD2(v8) = a3;
    v6 = CSafeElementProxy::Invoke<_lambda_3c4965b22df1356bc8508e76571b88c4_>((__int64)v9, &v8);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
  return v6;
}
