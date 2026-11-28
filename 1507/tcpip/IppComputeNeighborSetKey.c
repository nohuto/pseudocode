/*
 * XREFs of IppComputeNeighborSetKey @ 0x1C005D3E8
 * Callers:
 *     IppInsertNeighbor @ 0x1C005D1D0 (IppInsertNeighbor.c)
 * Callees:
 *     <none>
 */

int __fastcall IppComputeNeighborSetKey(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = RtlCompute37Hash(
         (unsigned int)g_37HashSeed,
         a2,
         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL));
  return RtlCompute37Hash(v3, a1 + 8, 4LL) | 0x80000000;
}
