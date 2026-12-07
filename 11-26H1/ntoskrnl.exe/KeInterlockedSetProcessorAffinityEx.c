/*
 * XREFs of KeInterlockedSetProcessorAffinityEx
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     KeDeepSleepProcessor
 *     KiProcessNMI
 *     KiQueueReadyThread
 *     KiStartIdleThread
 *     KiStartProfileTarget
 *     KiSwapThread
 *     PpmParkReportForceParkChange
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmTestAndLockProcessor
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeInterlockedSetProcessorAffinityEx(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // r9

  v3 = *((_DWORD *)KiGlobalState + a2);
  v4 = v3 >> 6;
  if ( *(unsigned __int16 *)(a1 + 2) <= (unsigned int)v4 )
  {
    return 0LL;
  }
  _m_prefetchw((const void *)(a1 + 8 * v4 + 8));
  return (_InterlockedOr64((volatile signed __int64 *)(a1 + 8 * v4 + 8), 1LL << v3) & (1LL << v3)) != 0;
}
