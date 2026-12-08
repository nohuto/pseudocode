/*
 * XREFs of NtUserHidePointerContactVisualization
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserHidePointerContactVisualization(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(a1 - 2) > 0xFFFD )
  {
    v7 = 0;
    UserSetLastError(87);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    LODWORD(v9) = 1;
    v7 = CTouchProcessor::SetPointerVisualization(
           *(_QWORD *)(UserSessionState + 3248),
           (unsigned __int16)a1,
           0LL,
           0LL,
           v9);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
