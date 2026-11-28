/*
 * XREFs of IppFlushDropQueue @ 0x14001B4DC
 * Callers:
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppSendErrorList @ 0x1400FDC90 (IppSendErrorList.c)
 */

__int64 __fastcall IppFlushDropQueue(__int64 a1, __int64 **a2, char a3)
{
  __int64 **v6; // rbx
  char i; // bp
  int PacketCount; // eax
  unsigned __int64 v9; // r8
  int v10; // ecx
  char v11; // al
  __int64 v12; // rdx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r10

  v6 = a2;
  for ( i = 3; v6; v6 = (__int64 **)*v6 )
  {
    PacketCount = IppGetPacketCount(v6[1]);
    v9 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    *(_DWORD *)(v9 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
    if ( byte_140236826 < 0 || byte_140231D10 )
    {
      v14 = IppGetPacketCount(v6[1]);
      IppLogPacketDiscard(
        *(unsigned __int16 *)(a1 + 28),
        *((unsigned __int16 *)v6 + 52),
        v6[33],
        v6[31],
        261,
        v14,
        0,
        v16,
        *(_QWORD *)(v15 + 8),
        3,
        -536854213);
    }
  }
  v10 = 1;
  v11 = 1;
  if ( (int *)a1 != &Ipv4Global )
  {
    v11 = 3;
    i = 1;
  }
  LOBYTE(v10) = a3;
  IppSendErrorList(v10, a1, (_DWORD)a2, i, v11, 0);
  LOBYTE(v12) = a3;
  return IppCompleteAndFreePacketList(a2, v12);
}
