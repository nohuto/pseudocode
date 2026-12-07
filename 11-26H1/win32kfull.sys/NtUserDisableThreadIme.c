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
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rdx
  struct tagWND *v6; // rcx
  __int64 v7; // rbx
  struct tagTHREADINFO *v9; // rax
  struct tagTHREADINFO *v10; // rdi
  struct tagTHREADINFO *v11; // rax

  EnterCrit(0LL, 0LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v3, v2, v4) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
    v7 = 0LL;
    goto LABEL_3;
  }
  v9 = PtiCurrent();
  v10 = v9;
  if ( a1 == -1 )
  {
    UserDisableImeForProcess(*((struct tagPROCESSINFO **)v9 + 57));
    goto LABEL_8;
  }
  v7 = 0LL;
  if ( !a1 )
  {
    _InterlockedOr((volatile signed __int32 *)v9 + 130, 0x2000000u);
    v6 = (struct tagWND *)*((_QWORD *)v9 + 102);
    if ( v6 )
    {
      xxxDestroyWindow(v6);
    }
    goto LABEL_8;
  }
  v11 = (struct tagTHREADINFO *)PtiFromThreadId(a1);
  if ( v11 )
  {
    v6 = (struct tagWND *)*((_QWORD *)v10 + 57);
    if ( *((struct tagWND **)v11 + 57) == v6 )
    {
      UserDisableImeForThread(v11, v11 == v10);
LABEL_8:
      v7 = 1LL;
    }
  }
LABEL_3:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
