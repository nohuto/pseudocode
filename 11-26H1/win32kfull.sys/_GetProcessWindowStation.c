/*
 * XREFs of _GetProcessWindowStation
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     EditionGetProcessWindowStationEntryPoint
 *     NtUserSetImeInfoEx
 *     xxxDwmStopRedirection
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProcessWindowStation(_QWORD *a1)
{
  __int64 CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( a1 )
  {
    *a1 = *(_QWORD *)(CurrentProcessWin32Process + 680);
  }
  return *(_QWORD *)(CurrentProcessWin32Process + 672);
}
