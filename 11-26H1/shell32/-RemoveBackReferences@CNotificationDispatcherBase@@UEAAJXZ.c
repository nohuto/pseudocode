/*
 * XREFs of ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ @ 0x180542DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801D0988 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationDispatcherBase::RemoveBackReferences(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rcx
  HWND Ptr; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 5))(this + 1);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 4);
  v2 = SRWLock;
  Ptr = (HWND)this[3].Ptr;
  this[3].Ptr = 0LL;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( Ptr )
    DestroyWindow(Ptr);
  return 0LL;
}
