/*
 * XREFs of NtUserDisableThreadIme
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     UserSetLastError
 *     xxxDestroyWindow
 */

__int64 __fastcall NtUserDisableThreadIme(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  struct tagWND *v5; // rcx
  __int64 v6; // rbx
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // rdi
  struct tagTHREADINFO *v10; // rax

  EnterCrit(0LL, 0LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v3, v2) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
    v6 = 0LL;
    goto LABEL_3;
  }
  v8 = PtiCurrent();
  v9 = v8;
  if ( a1 == -1 )
  {
    UserDisableImeForProcess(*((struct tagPROCESSINFO **)v8 + 57));
    goto LABEL_8;
  }
  v6 = 0LL;
  if ( !a1 )
  {
    _InterlockedOr((volatile signed __int32 *)v8 + 130, 0x2000000u);
    v5 = (struct tagWND *)*((_QWORD *)v8 + 102);
    if ( v5 )
    {
      xxxDestroyWindow(v5);
    }
    goto LABEL_8;
  }
  v10 = (struct tagTHREADINFO *)PtiFromThreadId(a1);
  if ( v10 )
  {
    v5 = (struct tagWND *)*((_QWORD *)v9 + 57);
    if ( *((struct tagWND **)v10 + 57) == v5 )
    {
      UserDisableImeForThread(v10, v10 == v9);
LABEL_8:
      v6 = 1LL;
    }
  }
LABEL_3:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
