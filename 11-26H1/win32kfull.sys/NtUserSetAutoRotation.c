/*
 * XREFs of NtUserSetAutoRotation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserSetAutoRotation(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx

  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 67200) + 48LL))(
         *(_QWORD *)(UserSessionState + 67200),
         a1);
  if ( v5 < 0 )
  {
    UserSetLastStatus(v5, 1);
    v8 = 0LL;
  }
  else
  {
    v8 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
