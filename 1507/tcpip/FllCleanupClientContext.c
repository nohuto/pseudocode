/*
 * XREFs of FllCleanupClientContext @ 0x1C017EFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FllCleanupClientContext(_QWORD *a1)
{
  *(_QWORD *)(a1[5] + 304LL) = 0LL;
  ExFreePoolWithTag(a1, 0);
}
