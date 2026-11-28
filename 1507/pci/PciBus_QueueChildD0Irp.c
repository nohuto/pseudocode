/*
 * XREFs of PciBus_QueueChildD0Irp @ 0x1C000E5C4
 * Callers:
 *     PciDevice_SetPower @ 0x1C0010AF0 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1C000F1F4 (WPP_RECORDER_SF_qDD.c)
 */

__int64 __fastcall PciBus_QueueChildD0Irp(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 28) & 0x1F;
  LOBYTE(v2) = 4;
  result = WPP_RECORDER_SF_qDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
             v2,
             5,
             16,
             (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids,
             *(_QWORD *)(a1 + 1176),
             *(_BYTE *)(a1 + 28) & 0x1F,
             (*(_DWORD *)(a1 + 28) >> 5) & 7);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x2000000uLL);
  return result;
}
