/*
 * XREFs of ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?FntCacheHDEVInProc@@YAXPEAUHDEV__@@K@Z
 *     ?vCleanUpFntCache@@YAXXZ
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     CloseFNTCache
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BJ@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<25>::SEMOBJ<25>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 15448);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<25>();
  return a1;
}
