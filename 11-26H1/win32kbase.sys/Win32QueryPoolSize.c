/*
 * XREFs of Win32QueryPoolSize
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryPoolSize@CLeakTrackingAllocator@NSInstrumentation@@QEAA_KPEAXI@Z
 */

SIZE_T __fastcall Win32QueryPoolSize(char *a1, __int64 a2)
{
  int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return NSInstrumentation::CLeakTrackingAllocator::QueryPoolSize(
           (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
           a1,
           v2);
}
