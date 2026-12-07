/*
 * XREFs of RtlSetUserMemory
 * Callers:
 *     NtfsFillIrpBuffer
 *     NtfsQueryDirectory
 *     NtfsReadRawEncrypted
 *     RtlSetUserMemory$thunk$13760698665666989659
 * Callees:
 *     ProbeForRead_0
 *     RtlSetVolatileMemory
 */

volatile void *__fastcall RtlSetUserMemory(volatile void *Destination, unsigned __int8 a2, SIZE_T a3)
{
  int v4; // esi

  v4 = a2;
  ProbeForRead_0(Destination, a3, 1u);
  return RtlSetVolatileMemory(Destination, v4, a3);
}
