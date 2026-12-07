/*
 * XREFs of Win32UAFMFreeToPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeAssertPointerIsValid@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAXPEAXI@Z
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 */

void __fastcall Win32UAFMFreeToPagedLookasideList(char **a1, ULONG_PTR a2, unsigned int a3)
{
  char *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax

  NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::FreeAssertPointerIsValid(a2, a3);
  *(_DWORD *)(a2 - 4) = 0;
  v5 = *a1;
  UserSessionState = W32GetUserSessionState(v7, v6);
  NSInstrumentation::CLeakTrackingAllocator::FreeToPagedLookasideList(
    (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
    v5,
    (char *)(a2 - 16));
}
