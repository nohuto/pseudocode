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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx

  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 67200) + 48LL))(
         *(_QWORD *)(UserSessionState + 67200),
         a1);
  if ( v6 < 0 )
  {
    UserSetLastStatus(v6, 1);
    v9 = 0LL;
  }
  else
  {
    v9 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
