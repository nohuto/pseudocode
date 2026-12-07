/*
 * XREFs of PspProbeAttributeBuffer
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall PspProbeAttributeBuffer(volatile void *a1, SIZE_T a2, ULONG a3, char a4)
{
  if ( a4 )
  {
    ProbeForRead(a1, a2, a3);
  }
  return 0LL;
}
