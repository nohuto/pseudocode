/*
 * XREFs of IppUninitializeNeighbor
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppDeleteNeighborsUnderNSLock
 *     IppDereferenceAndPruneNeighbor
 *     IppResetNeighborUnderLock
 * Callees:
 *     IppDropWaitQueue
 *     IppInspectNeighborDiscoveryComplete
 *     IppRemoveNeighborFromNSQueue
 *     TtStopTimer
 */

char __fastcall IppUninitializeNeighbor(_QWORD *P)
{
  __int64 v1; // rdi
  _QWORD *v2; // rdx
  __int64 v4; // r9
  char v5; // al
  char result; // al

  v1 = P[1];
  v2 = P + 14;
  if ( (_QWORD *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 336), (__int64)v2);
    *((_BYTE *)P + 83) = 0;
    IppRemoveNeighborFromNSQueue(P);
  }
  v4 = P[11];
  if ( v4 )
  {
    P[11] = 0LL;
    *((_BYTE *)P + 82) = 0;
    IppDropWaitQueue(v1, v4, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4);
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
