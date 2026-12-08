/*
 * XREFs of AutoRotationUpdateRegistry
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall AutoRotationUpdateRegistry(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 67200) + 32LL))(*(_QWORD *)(UserSessionState + 67200));
}
