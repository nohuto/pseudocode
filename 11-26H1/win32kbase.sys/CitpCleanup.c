/*
 * XREFs of ?CitpCleanup@@YAXXZ
 * Callers:
 *     ?CitpResetTracking@@YAJXZ
 *     CitProcessCallout
 * Callees:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 */

void __fastcall CitpCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  CitpCleanupGlobalImpactContext((struct _CIT_IMPACT_CONTEXT **)(v3 + 32), v4, v5);
  *(_WORD *)(v3 + 24) = 0;
  *(_BYTE *)(v3 + 1) = 1;
}
