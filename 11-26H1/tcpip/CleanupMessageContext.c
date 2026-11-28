/*
 * XREFs of CleanupMessageContext @ 0x1401C05F0
 * Callers:
 *     <none>
 * Callees:
 *     FseCleanupSocketOpContext @ 0x1401BF754 (FseCleanupSocketOpContext.c)
 */

void __fastcall CleanupMessageContext(__int64 a1)
{
  FseCleanupSocketOpContext(a1 + 48);
  ExFreePoolWithTag((PVOID)(a1 - 64), 0x74537346u);
}
