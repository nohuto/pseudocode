/*
 * XREFs of ?FreePagedLookasideList@Win32UAFMAllocatorCollection@@SAXPEAX@Z
 * Callers:
 *     ?AllocatePagedLookasideList@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_KIIIPEAI@Z
 *     Win32UAFMFreePagedLookasideList
 * Callees:
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall Win32UAFMAllocatorCollection::FreePagedLookasideList(char *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
    (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
    a1);
}
