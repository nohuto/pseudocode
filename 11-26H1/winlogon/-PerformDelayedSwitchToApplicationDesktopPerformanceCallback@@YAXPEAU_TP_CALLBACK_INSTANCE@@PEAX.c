/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopPerformanceCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003F340
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellStartupWaitStopReason@AEAW40@AEAJ@WinlogonProvider@@SAXAEAW4ShellStartupWaitStopReason@@AEAJ@Z @ 0x140050F60 (--$ShellStartupWaitStopReason@AEAW40@AEAJ@WinlogonProvider@@SAXAEAW4ShellStartupWaitStopReason@@.c)
 */

void __fastcall PerformDelayedSwitchToApplicationDesktopPerformanceCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_WAIT a3,
        int a4)
{
  BOOL v4[6]; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+10h] BYREF
  BOOL Buffer; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  v4[0] = a4 != 0;
  Buffer = v4[0];
  RtlPublishWnfStateData(WNF_SHEL_WINLOGON_DESKTOP_SWITCH_TIMED_OUT, 0LL, &Buffer, 4u, (const void *)(a2[2] + 88LL));
  WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason &,long &>(v4, &v5);
}
