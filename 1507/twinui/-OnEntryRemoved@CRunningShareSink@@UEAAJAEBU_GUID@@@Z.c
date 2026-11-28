/*
 * XREFs of ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x180487C10
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Invoke@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_587bbf7653589fc5cea620ef42300f75_@@@Z @ 0x1804857B8 (--$Invoke@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_587bb.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180486510 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryRemoved(CSafeElementProxy **this, const struct _GUID *a2)
{
  unsigned int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  CSafeElementProxy *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = 1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)(this + 5), (__int64)&v8);
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v7, this + 6);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v8);
  if ( v7 )
  {
    v6 = (__int128)*a2;
    v4 = CSafeElementProxy::Invoke<_lambda_587bbf7653589fc5cea620ef42300f75_>((__int64)v7, &v6);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v7);
  return v4;
}
