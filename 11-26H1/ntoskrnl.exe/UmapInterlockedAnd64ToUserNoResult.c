/*
 * XREFs of UmapInterlockedAnd64ToUserNoResult
 * Callers:
 *     <none>
 * Callees:
 *     ProbeForRead
 */

void __fastcall UmapInterlockedAnd64ToUserNoResult(volatile void *a1, unsigned __int64 a2)
{
  ProbeForRead(a1, 8uLL, 8u);
  _InterlockedAnd64((volatile signed __int64 *)a1, a2);
}
