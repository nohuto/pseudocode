/*
 * XREFs of ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x180445764
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CProjectionManager::CTaskContext::GetCallback(RTL_SRWLOCK *this, struct IAsyncCallback **a2)
{
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, this);
  if ( this[1].Ptr )
    (**(void (__fastcall ***)(PVOID, GUID *, struct IAsyncCallback **))this[1].Ptr)(
      this[1].Ptr,
      &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
      a2);
  ReleaseSRWLockExclusive(v4);
}
