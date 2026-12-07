/*
 * XREFs of KeInterlockedClearProcessorAffinityEx
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     KeDeepSleepProcessor
 *     KeWakeProcessor
 *     KiProcessNMI
 *     PpmParkReportForceParkChange
 *     PpmParkReportSoftParkChange
 *     PpmParkReportUnparkedCore
 *     PpmTestAndLockProcessor
 *     PpmUnlockProcessors
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeInterlockedClearProcessorAffinityEx(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rdx

  v3 = *((_DWORD *)KiGlobalState + a2);
  v4 = v3 >> 6;
  if ( *(unsigned __int16 *)(a1 + 2) <= (unsigned int)v4 )
  {
    return 0LL;
  }
  _m_prefetchw((const void *)(a1 + 8 * v4 + 8));
  return (_InterlockedAnd64((volatile signed __int64 *)(a1 + 8 * v4 + 8), ~(1LL << v3)) & (1LL << v3)) != 0;
}
