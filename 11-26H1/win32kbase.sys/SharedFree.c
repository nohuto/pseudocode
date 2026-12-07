/*
 * XREFs of SharedFree
 * Callers:
 *     HMFreeObject
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall SharedFree(PVOID BaseAddress, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(BaseAddress, a2, a3);
  return RtlFreeHeap(*(PVOID *)(UserSessionState + 21032), 0, BaseAddress);
}
