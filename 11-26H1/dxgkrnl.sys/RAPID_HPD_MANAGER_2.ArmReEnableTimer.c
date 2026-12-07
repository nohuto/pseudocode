/*
 * XREFs of ?ArmReEnableTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 * Callers:
 *     ?OnReEnableTimerFired@RAPID_HPD_MANAGER_2@@CAXPEAX@Z
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callees:
 *     <none>
 */

void __fastcall RAPID_HPD_MANAGER_2::ArmReEnableTimer(RAPID_HPD_MANAGER_2 *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 24);
  KeSetTimer(
    (PKTIMER)((char *)this + 112),
    (LARGE_INTEGER)(-10000LL * *((unsigned int *)this + 21)),
    (PKDPC)((char *)this + 176));
  *((_DWORD *)this + 10) = 3;
}
