/*
 * XREFs of ??1CInpLockGuardShared@@QEAA@XZ
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 *     ?GetPointerBarrelVisualization@CTouchProcessor@@QEAAHG@Z
 *     ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_K@Z
 *     ?GetPointerProprietaryId@CTouchProcessor@@QEAA_NIPEAU_GUID@@@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?IsPointerPrimary@CTouchProcessor@@QEAAH_K@Z
 *     ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 *     ?ThreadHasPrimaryCaptureExternal@CTouchProcessor@@QEAAHQEAUtagTHREADINFO@@G@Z
 * Callees:
 *     <none>
 */

void __fastcall CInpLockGuardShared::~CInpLockGuardShared(PERESOURCE **this)
{
  if ( !*((_BYTE *)this + 8) )
  {
    ExReleaseResourceAndLeaveCriticalRegion(**this);
  }
}
