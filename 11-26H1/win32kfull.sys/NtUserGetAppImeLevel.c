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
  unsigned int Prop; // ebx
  __int64 v6; // rdi
  struct tagTHREADINFO *v7; // rax
  __int64 UserSessionState; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  Prop = 0;
  v6 = v2;
  if ( v2 )
  {
    if ( (**(_DWORD **)(W32GetUserSessionState(v4, v3) + 21040) & 4) != 0 )
    {
      v7 = PtiCurrent();
      v4 = *(_QWORD *)(v6 + 16);
      if ( *(_QWORD *)(v4 + 456) == *((_QWORD *)v7 + 57) )
      {
        UserSessionState = W32GetUserSessionState(v4, v3);
        Prop = GetProp(v6, *(unsigned __int16 *)(UserSessionState + 42528), 1u);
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
