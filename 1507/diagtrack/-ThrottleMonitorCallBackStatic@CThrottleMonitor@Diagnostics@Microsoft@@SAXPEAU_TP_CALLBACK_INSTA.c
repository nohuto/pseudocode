/*
 * XREFs of ?ThrottleMonitorCallBackStatic@CThrottleMonitor@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002D480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleMonitorCallBackStatic(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CThrottleMonitor *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::CThrottleMonitor::ThrottleMonitorCallBack(a2);
}
