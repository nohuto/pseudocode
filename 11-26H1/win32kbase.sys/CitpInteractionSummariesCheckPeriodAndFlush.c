/*
 * XREFs of ?CitpInteractionSummariesCheckPeriodAndFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 * Callers:
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callees:
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 */

void __fastcall CitpInteractionSummariesCheckPeriodAndFlush(struct _CIT_IMPACT_CONTEXT *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8

  v3 = a2;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  if ( (*(_DWORD *)(v5 + 12) & 1) != 0 && (unsigned int)(v3 - *((_DWORD *)a1 + 72)) > *(_DWORD *)(v5 + 16) )
  {
    CitpInteractionSummariesFlush(a1, 0, v6);
  }
}
