/*
 * XREFs of NtUserGetAppImeLevel
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAppImeLevel(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int Prop; // ebx
  __int64 v7; // rdi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // r9

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  Prop = 0;
  v7 = v2;
  if ( v2 )
  {
    if ( (**(_DWORD **)(W32GetUserSessionState(v4, v3, v5) + 21040) & 4) != 0 )
    {
      v8 = PtiCurrent();
      v4 = *(_QWORD *)(v7 + 16);
      if ( *(_QWORD *)(v4 + 456) == *((_QWORD *)v8 + 57) )
      {
        UserSessionState = W32GetUserSessionState(v4, v3, v9);
        Prop = GetProp(v7, *(unsigned __int16 *)(UserSessionState + 42528), 1LL, v11);
      }
    }
    else
    {
      UserSetLastError(120);
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return Prop;
}
