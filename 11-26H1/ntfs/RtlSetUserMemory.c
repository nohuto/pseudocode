/*
 * XREFs of RtlSetUserMemory @ 0x1400BD25C
 * Callers:
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     RtlSetUserMemory$thunk$13760698665666989659 @ 0x140063070 (RtlSetUserMemory$thunk$13760698665666989659.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 *     RtlSetVolatileMemory @ 0x14005A240 (RtlSetVolatileMemory.c)
 */

void *__fastcall RtlSetUserMemory(void *a1, unsigned __int8 a2, SIZE_T a3)
{
  int v4; // esi

  v4 = a2;
  ProbeForRead_0(a1, a3, 1u);
  return RtlSetVolatileMemory(a1, v4, a3);
}
