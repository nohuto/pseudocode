/*
 * XREFs of NtUserHidePointerContactVisualization
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserHidePointerContactVisualization(int a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(a1 - 2) > 0xFFFD )
  {
    v8 = 0;
    UserSetLastError(87);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v3, v2, v4);
    LODWORD(v10) = 1;
    v8 = CTouchProcessor::SetPointerVisualization(
           *(_QWORD *)(UserSessionState + 3248),
           (unsigned __int16)a1,
           0LL,
           0LL,
           v10);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
