/*
 * XREFs of UmapInterlockedAnd32ToUserNoResult
 * Callers:
 *     <none>
 * Callees:
 *     ProbeForRead
 */

void __fastcall UmapInterlockedAnd32ToUserNoResult(volatile void *a1, unsigned int a2)
{
  ProbeForRead(a1, 4uLL, 4u);
  _InterlockedAnd((volatile signed __int32 *)a1, a2);
}
