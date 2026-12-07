/*
 * XREFs of ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callees:
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall CitpCleanupGlobalImpactContext(struct _CIT_IMPACT_CONTEXT **a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8
  struct _CIT_IMPACT_CONTEXT *v7; // rcx

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  v7 = *(struct _CIT_IMPACT_CONTEXT **)(v5 + 32);
  if ( v7 )
  {
    CitpContextCleanup(v7, v4, v6);
    GreDeleteFastMutex(*(char **)(v5 + 32));
    *(_QWORD *)(v5 + 32) = 0LL;
  }
  *a1 = 0LL;
}
