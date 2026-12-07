/*
 * XREFs of MiReturnProcessPhysicalPages
 * Callers:
 *     MiFreePhysicalPageChain
 * Callees:
 *     <none>
 */

void __fastcall MiReturnProcessPhysicalPages(__int64 a1, __int64 a2)
{
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 1392), -a2);
}
