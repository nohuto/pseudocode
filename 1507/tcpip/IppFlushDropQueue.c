/*
 * XREFs of IppFlushDropQueue @ 0x1C00AEB04
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0054D14 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C00520E0 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 */

__int64 __fastcall IppFlushDropQueue(int *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx
  __int64 v7; // rdx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((_DWORD)a1, (_DWORD)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  LOBYTE(v7) = a3;
  return IppCompleteAndFreePacketList(a2, v7);
}
