/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18021DF00
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020D1B0 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  _WORD *v5; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 104, (__int64)&v7);
  v5 = (_WORD *)*((_QWORD *)this + 14);
  if ( v5 && *v5 )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 14,
           a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v7);
  return v4;
}
