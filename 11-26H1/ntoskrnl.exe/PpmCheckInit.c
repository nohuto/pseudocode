/*
 * XREFs of PpmCheckInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KiInitializeTimer2
 *     memset_0
 */

char PpmCheckInit()
{
  PpmCheckCurrentPipelineId = 6;
  qword_140F10558 = (__int64)PpmCheckRun;
  LODWORD(PpmCheckDpc) = 787;
  qword_140F10518 = (__int64)PpmCheckPeriodicStart;
  qword_140F10560 = 0LL;
  qword_140F10578 = 0LL;
  qword_140F10550 = 0LL;
  LODWORD(PpmCheckStartDpc) = 787;
  qword_140F10520 = 0LL;
  qword_140F10538 = 0LL;
  qword_140F10510 = 0LL;
  *(_QWORD *)&PpmCachedSystemAllowedCpuSet.Count = 2097153LL;
  memset_0(&PpmCachedSystemAllowedCpuSet.8, 0, sizeof(PpmCachedSystemAllowedCpuSet.8));
  PpmCheckExecutionLock = 0LL;
  word_140F105E2 = 0;
  return KiInitializeTimer2((unsigned __int64)&PpmCheckTimer, (__int64)PpmCheckTimerCallback, 0LL, 12);
}
