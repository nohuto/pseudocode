/*
 * XREFs of CleanupMessageContext
 * Callers:
 *     <none>
 * Callees:
 *     FseCleanupSocketOpContext
 */

void __fastcall CleanupMessageContext(__int64 a1)
{
  FseCleanupSocketOpContext(a1 + 48);
  ExFreePoolWithTag((PVOID)(a1 - 64), 'tSsF');
}
