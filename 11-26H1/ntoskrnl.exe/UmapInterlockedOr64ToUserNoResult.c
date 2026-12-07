/*
 * XREFs of UmapInterlockedOr64ToUserNoResult
 * Callers:
 *     <none>
 * Callees:
 *     ProbeForRead
 */

void __fastcall UmapInterlockedOr64ToUserNoResult(volatile void *a1, unsigned __int64 a2)
{
  ProbeForRead(a1, 8uLL, 8u);
  _InterlockedOr64((volatile signed __int64 *)a1, a2);
}
