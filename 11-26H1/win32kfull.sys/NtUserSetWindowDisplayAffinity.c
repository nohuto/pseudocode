/*
 * XREFs of NtUserSetWindowDisplayAffinity
 * Callers:
 *     <none>
 * Callees:
 *     _GetDesktopWindow
 *     SetDisplayAffinity
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowDisplayAffinity(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 DesktopWindow; // rax
  struct tagWND *v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 456LL) == v10 )
    {
      v11 = *(_QWORD *)(v8 + 104);
      if ( v11 && (*(_DWORD *)(*(_QWORD *)(v11 + 16) + 1360LL) & 0x40000) != 0 )
      {
        v8 = *(_QWORD *)(v8 + 104);
      }
      if ( *(_QWORD *)(v8 + 104)
        && (DesktopWindow = GetDesktopWindow(v8), v14 == DesktopWindow)
        && (!a2 || (a2 & 0x11) != 0) )
      {
        if ( (unsigned int)SetDisplayAffinity(v13, a2) )
        {
          v7 = 1LL;
          goto LABEL_12;
        }
        v15 = 8;
      }
      else
      {
        v15 = 87;
      }
    }
    else
    {
      v15 = 5;
    }
    UserSetLastError(v15);
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
