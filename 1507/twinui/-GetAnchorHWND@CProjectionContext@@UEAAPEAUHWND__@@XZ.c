/*
 * XREFs of ?GetAnchorHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x180445540
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

PVOID __fastcall CProjectionContext::GetAnchorHWND(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&SRWLock, this + 5);
  Ptr = this[7].Ptr;
  ReleaseSRWLockShared(SRWLock);
  return Ptr;
}
