/*
 * XREFs of NtUserMagControl
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MagControl
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagControl(int a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  struct tagTHREADINFO *v6; // rbx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG v15; // eax

  v4 = 1LL;
  EnterCrit(1LL, 0LL);
  if ( a2 )
  {
    v5 = ValidateHwnd(a2);
    if ( !v5 )
    {
      v11 = STATUS_INVALID_PARAMETER;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = PtiCurrent();
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v11 = MagControl((_QWORD *)(UserSessionState + 67168), (__int64)v6, a1, v5);
  if ( v11 < 0 )
  {
LABEL_7:
    v4 = 0LL;
    v15 = RtlNtStatusToDosError(v11);
    UserSetLastError(v15);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v4;
}
