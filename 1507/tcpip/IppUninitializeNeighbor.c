/*
 * XREFs of IppUninitializeNeighbor @ 0x1C008B3F8
 * Callers:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00800E8 (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x1C008B3A4 (IppResetNeighborUnderLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppDropWaitQueue @ 0x1C00AEB88 (IppDropWaitQueue.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C00B3868 (IppRemoveNeighborFromNSQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013ED3C (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppUninitializeNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  __int64 result; // rax
  __int64 v7; // r9

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (__int64 *)(a1 + 72);
  if ( (__int64 *)*v4 != v4 )
  {
    TtStopTimer(*(_QWORD *)(v3 + 320), v4);
    *(_BYTE *)(a1 + 71) = 0;
    result = IppRemoveNeighborFromNSQueue(a1);
  }
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    result = IppDropWaitQueue(v3, v7, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    result = IppInspectNeighborDiscoveryComplete(a1, 0LL, a3, v7);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  *(_BYTE *)(a1 + 69) &= ~0x40u;
  return result;
}
