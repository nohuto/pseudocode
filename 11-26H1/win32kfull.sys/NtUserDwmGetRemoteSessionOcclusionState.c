/*
 * XREFs of NtUserDwmGetRemoteSessionOcclusionState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserDwmGetRemoteSessionOcclusionState(int a1, int a2, __int64 a3)
{
  return *(int *)(W32GetUserSessionState(a1, a2, a3) + 70228);
}
