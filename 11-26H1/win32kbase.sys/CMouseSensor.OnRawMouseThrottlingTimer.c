/*
 * XREFs of ?OnRawMouseThrottlingTimer@CMouseSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?RawMouseThrottlingTimerFired@Mouse@InputTraceLogging@@SAXXZ
 *     ApiSetEditionHandleRawInputThrottlingTimer
 */

__int64 __fastcall CMouseSensor::OnRawMouseThrottlingTimer(CMouseSensor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  void **v5; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v5, "OnRawMouseThrottlingTimer", 0LL);
  InputTraceLogging::Mouse::RawMouseThrottlingTimerFired();
  *((_BYTE *)this + 1336) = 0;
  ApiSetEditionHandleRawInputThrottlingTimer(v2);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v5, v3);
  return 0LL;
}
