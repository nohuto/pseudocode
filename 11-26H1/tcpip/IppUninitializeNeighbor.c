/*
 * XREFs of IppUninitializeNeighbor @ 0x14004D8BC
 * Callers:
 *     IppDeleteNeighborsUnderNSLock @ 0x14004D08C (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x14004D764 (IppResetNeighborUnderLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140094FFC (IppDereferenceAndPruneNeighbor.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppDropWaitQueue @ 0x14004D980 (IppDropWaitQueue.c)
 *     IppRemoveNeighborFromNSQueue @ 0x14004DA30 (IppRemoveNeighborFromNSQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1400D7924 (IppInspectNeighborDiscoveryComplete.c)
 */

char __fastcall IppUninitializeNeighbor(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 *v2; // rdx
  __int64 v4; // r9
  char v5; // al
  char result; // al

  v1 = P[1];
  v2 = P + 14;
  if ( (__int64 *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 336), v2);
    *((_BYTE *)P + 83) = 0;
    IppRemoveNeighborFromNSQueue(P);
  }
  v4 = P[11];
  if ( v4 )
  {
    P[11] = 0LL;
    *((_BYTE *)P + 82) = 0;
    IppDropWaitQueue(v1, v4, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  v5 = *((_BYTE *)P + 81);
  if ( (v5 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(P, 0LL, 0LL, 0LL);
    v5 = *((_BYTE *)P + 81) & 0xEF;
  }
  result = v5 & 0xBF;
  *((_BYTE *)P + 81) = result;
  return result;
}
