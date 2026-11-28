/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x18021E6EC
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetErrorLogger(
        CConnectedSearchTransport *this,
        struct IConnectedSearchLogger **a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 136, (__int64)&v6);
  if ( *((_QWORD *)this + 18) )
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IConnectedSearchLogger **))this + 18))(
           *((_QWORD *)this + 18),
           &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95,
           a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v6);
  return v4;
}
