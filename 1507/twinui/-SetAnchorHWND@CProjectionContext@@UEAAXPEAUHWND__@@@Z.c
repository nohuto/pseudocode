/*
 * XREFs of ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x180445E70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

void __fastcall CProjectionContext::SetAnchorHWND(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v5, this + 5);
  v4 = v5;
  this[7].Ptr = a2;
  ReleaseSRWLockExclusive(v4);
}
