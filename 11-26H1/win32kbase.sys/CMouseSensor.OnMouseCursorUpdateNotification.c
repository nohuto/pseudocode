/*
 * XREFs of ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseSensor::OnMouseCursorUpdateNotification(LARGE_INTEGER **this)
{
  __int64 v2; // rdx
  LARGE_INTEGER *v3; // rcx
  void **v5; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v5, "OnMouseCursorUpdateNotification", 0LL);
  if ( !CBaseInput::ExecutingOnSensorHostingThread((CBaseInput *)this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 138);
  }
  v3 = this[166];
  if ( v3 )
  {
    CMouseProcessor::ExecuteMoveMouseWindowManagement(v3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v5, v2);
  return 0LL;
}
