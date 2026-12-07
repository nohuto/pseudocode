/*
 * XREFs of ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpResetTracking@@YAJXZ
 *     CitDisplayPowerChange
 *     CitProcessCallout
 * Callees:
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 */

__int64 __fastcall CitpContextFlush(struct _CIT_IMPACT_CONTEXT *a1, __int64 a2, __int64 a3)
{
  struct tagPROCESSINFO *v3; // rdi
  unsigned int v4; // esi

  v3 = (struct tagPROCESSINFO *)*((_QWORD *)a1 + 15);
  v4 = a2;
  if ( v3 )
  {
    CitpSetForegroundProcess(a1, a2, 0LL, 0LL);
    CitpSetForegroundProcess(a1, v4, v3, 0LL);
  }
  CitpInteractionSummariesFlush(a1, 0, a3);
  return 0LL;
}
