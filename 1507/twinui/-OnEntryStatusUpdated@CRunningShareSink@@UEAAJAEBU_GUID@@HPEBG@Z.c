/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180487E90
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Invoke@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_1e859aba8227f138b82f471166b6d8f2_@@@Z @ 0x18048553C (--$Invoke@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_1e859.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180486510 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryStatusUpdated(
        CSafeElementProxy **this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  unsigned int v8; // edi
  __int128 v9; // xmm0
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-28h]
  CSafeElementProxy *v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v8 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)(this + 5), (__int64)&v11);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v15, this + 6);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v11);
  if ( v15 )
  {
    v9 = (__int128)*a2;
    v13 = a3;
    v14 = a4;
    v12 = v9;
    v8 = CSafeElementProxy::Invoke<_lambda_1e859aba8227f138b82f471166b6d8f2_>((__int64)v15, &v12);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
  return v8;
}
