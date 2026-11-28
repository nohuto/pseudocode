/*
 * XREFs of ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x1400401B0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall CSession::AsyncTurnOffMonitor(PTP_WORK *Context)
{
  PTP_WORK *v1; // rbx
  _TP_WORK *v3; // rcx
  NTSTATUS v4; // eax

  v1 = Context + 28;
  v3 = Context[28];
  if ( v3 )
  {
    TpWaitForWork(v3, 0);
  }
  else
  {
    v4 = TpAllocWork(v1, MonitorOffWorkerCallback, Context, 0LL);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x32u,
          (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
          v4);
      }
      NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
      return;
    }
  }
  TpPostWork(*v1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
  }
}
