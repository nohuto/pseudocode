/*
 * XREFs of AutoRotationUpdateRegistry
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall AutoRotationUpdateRegistry(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 67200) + 32LL))(*(_QWORD *)(UserSessionState + 67200));
}
