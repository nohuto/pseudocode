/*
 * XREFs of IsShellProcess
 * Callers:
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?GetWindowProcessHandle@@YAPEAXPEAUtagWND@@PEBUtagTHREADINFO@@K@Z
 *     ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 *     NtUserRegisterEdgy
 *     NtUserSetInteractiveControlFocus
 *     NtUserShellForegroundBoostProcess
 *     NtUserShellRegisterHotKey
 *     ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer
 *     zzzAttachThreadInput
 * Callees:
 *     <none>
 */

__int64 __fastcall IsShellProcess(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 360);
  v2 = 0;
  if ( v1 )
  {
    return *(_QWORD *)(*(_QWORD *)(v1 + 8) + 176LL) == a1;
  }
  return v2;
}
