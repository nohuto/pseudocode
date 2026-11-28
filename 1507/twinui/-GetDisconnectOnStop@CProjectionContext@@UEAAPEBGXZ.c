/*
 * XREFs of ?GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ @ 0x1804457E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

const unsigned __int16 *__fastcall CProjectionContext::GetDisconnectOnStop(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&SRWLock, this + 5);
  Ptr = this[9].Ptr;
  ReleaseSRWLockShared(SRWLock);
  return (const unsigned __int16 *)Ptr;
}
