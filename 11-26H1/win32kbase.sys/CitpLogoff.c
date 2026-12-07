/*
 * XREFs of ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     CitModerncoreShutdown
 *     CitUserChange
 * Callees:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 */

void __fastcall CitpLogoff(struct _CIT_IMPACT_CONTEXT *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _CIT_IMPACT_CONTEXT *v5; // [rsp+30h] [rbp+8h] BYREF

  CitpContextFlush(a1, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24, a3);
  CitpCleanupGlobalImpactContext(&v5, v3, v4);
}
