/*
 * XREFs of ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 * Callers:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 *     GetConsoleDesktop
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserDwmValidateWindow
 *     NtUserGetDisplayAutoRotationPreferencesByProcessId
 *     NtUserSetActiveProcessForMonitor
 *     xxxConsoleControl
 *     xxxWaitForInputIdle
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CLockProcessByPid::GetProcessInfo(CLockProcessByPid *this)
{
  __int64 v1; // rcx
  unsigned __int64 result; // rax

  v1 = *((_QWORD *)this + 3);
  if ( !v1 )
  {
    return 0LL;
  }
  result = PsGetProcessWin32Process(v1);
  if ( result )
  {
    result &= -(__int64)(*(_QWORD *)result != 0LL);
  }
  return result;
}
