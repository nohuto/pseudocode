/*
 * XREFs of ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BC@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<18>::SEMOBJ<18>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 15464);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<18>();
  return a1;
}
