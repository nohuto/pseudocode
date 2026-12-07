/*
 * XREFs of ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callees:
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall ForegroundLaunch::ApplyForegroundPolicyConsole(
        ForegroundLaunch *this,
        struct _EPROCESS *a2,
        __int64 a3)
{
  CForegroundLaunch *v4; // rdi
  __int64 ProcessWin32Process; // rax
  __int64 v6; // r8
  struct tagPROCESSINFO *v7; // rdx

  v4 = *(CForegroundLaunch **)(W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 20040);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)this);
  v7 = (struct tagPROCESSINFO *)ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    v7 = (struct tagPROCESSINFO *)(v6 & ProcessWin32Process);
  }
  CForegroundLaunch::ApplyForegroundPolicyConsole(v4, v7, v6);
}
