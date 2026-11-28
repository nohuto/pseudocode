/*
 * XREFs of InetAcquirePool @ 0x14015CAA4
 * Callers:
 *     TcpStartSendModule @ 0x140163C90 (TcpStartSendModule.c)
 *     TcpStartDeliveryModule @ 0x1401659A0 (TcpStartDeliveryModule.c)
 *     TcpStartInputModule @ 0x14016A840 (TcpStartInputModule.c)
 *     UdpStartReceiveModule @ 0x14016DA90 (UdpStartReceiveModule.c)
 *     RawStartSendModule @ 0x14016E770 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x14016E850 (RawStartReceiveModule.c)
 * Callees:
 *     PplCreateLookasideList @ 0x14015CC8C (PplCreateLookasideList.c)
 */

__int64 __fastcall InetAcquirePool(unsigned __int16 a1, ULONG a2)
{
  unsigned int i; // r8d

  for ( i = 0; i < 3; ++i )
  {
    if ( a1 <= *((unsigned __int8 *)&CommonPools + 16 * i) )
      return *((_QWORD *)&CommonPools + 2 * i + 1);
  }
  return PplCreateLookasideList(0, 0, 0, a1, a2, 1024, a2);
}
