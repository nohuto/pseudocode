/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellStartupWaitStopReason@AEAW40@AEAJ@WinlogonProvider@@SAXAEAW4ShellStartupWaitStopReason@@AEAJ@Z
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopPerformanceCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  BOOL v4[6]; // [rsp+30h] [rbp-18h] BYREF
  TP_WAIT_RESULT v5; // [rsp+58h] [rbp+10h] BYREF
  BOOL Buffer; // [rsp+68h] [rbp+20h] BYREF

  v5 = WaitResult;
  v4[0] = WaitResult != 0;
  Buffer = v4[0];
  RtlPublishWnfStateData(
    WNF_SHEL_WINLOGON_DESKTOP_SWITCH_TIMED_OUT,
    0LL,
    &Buffer,
    4u,
    (const void *)(Context[2] + 88LL));
  WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason &,long &>(v4, (int *)&v5);
}
