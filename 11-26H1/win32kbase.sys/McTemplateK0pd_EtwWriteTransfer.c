/*
 * XREFs of McTemplateK0pd_EtwWriteTransfer
 * Callers:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 *     EtwLogicalSurfCreateEvent
 *     EtwLogicalSurfDestroyEvent
 *     EtwTraceCompletePowerRequest
 *     EtwTraceCompositionSurfaceObjectUpdateEvent
 *     EtwTraceDCompSyncInfoBeginDwmLayoutEvent
 *     EtwTraceDCompSyncInfoDereferenceBatchEvent
 *     EtwTraceDCompSyncInfoDereferenceTokenEvent
 *     EtwTraceDCompSyncInfoEndDwmLayoutEvent
 *     EtwTraceDCompSyncInfoReferenceBatchEvent
 *     EtwTraceDCompSyncInfoReferenceTokenEvent
 *     EtwTraceFlipManagerBindingInfo
 *     EtwTraceKillTimer
 *     EtwUpdateEvent
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  va_list v5; // [rsp+40h] [rbp-38h]
  __int64 v6; // [rsp+48h] [rbp-30h]
  va_list v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, &W32kControlGuid, 3u, &v4);
}
