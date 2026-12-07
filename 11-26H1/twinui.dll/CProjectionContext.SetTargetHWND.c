/*
 * XREFs of ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall CProjectionContext::SetTargetHWND(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, this + 6);
  this[9].Ptr = a2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}
