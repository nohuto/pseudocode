/*
 * XREFs of Win32UAFMAllocateFromPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

unsigned __int64 *__fastcall Win32UAFMAllocateFromPagedLookasideList(char **a1, _DWORD *a2)
{
  char *v2; // rbx
  __int64 UserSessionState; // rax
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rbx
  ULONG Cookie; // eax

  v2 = *a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
         (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
         v2);
  v6 = 0LL;
  if ( v5 )
  {
    v6 = v5 + 2;
    Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
    *((_DWORD *)v6 - 1) = Cookie;
    *a2 = Cookie - 1;
  }
  return v6;
}
