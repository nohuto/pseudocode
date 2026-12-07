/*
 * XREFs of PnpNotifyEarlyLaunchStatusUpdate
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     ExNotifyWithProcessing
 *     PnpDiagnosticTraceElamStatus
 */

__int64 __fastcall PnpNotifyEarlyLaunchStatusUpdate(int a1)
{
  __int64 result; // rax
  __int64 v3[5]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  v4 = 0;
  if ( PnpBootDriverCallbackObject )
  {
    PnpDiagnosticTraceElamStatus(&KMPnPEvt_EarlyLaunch_StatusNotification_Start, a1);
    v3[0] = (__int64)PnpEarlyLaunchStatusNotificationPreProcess;
    v4 = a1;
    v3[3] = (__int64)&v4;
    v3[1] = 0LL;
    v3[2] = 0LL;
    ExNotifyWithProcessing((__int64)PnpBootDriverCallbackObject, 0LL, (__int64)&v5, v3);
    return PnpDiagnosticTraceElamStatus(&KMPnPEvt_EarlyLaunch_StatusNotification_Stop, a1);
  }
  return result;
}
