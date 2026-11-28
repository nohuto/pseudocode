/*
 * XREFs of InetReleasePool @ 0x14015CB10
 * Callers:
 *     TcpStartSendModule @ 0x140163C90 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x140163DB0 (TcpStopSendModule.c)
 *     TcpStartDeliveryModule @ 0x1401659A0 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x140165AE0 (TcpStopDeliveryModule.c)
 *     TcpStopInputModule @ 0x14016A8A0 (TcpStopInputModule.c)
 *     UdpStopReceiveModule @ 0x14016DAF0 (UdpStopReceiveModule.c)
 *     RawStartSendModule @ 0x14016E770 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x14016E810 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x14016E8B0 (RawStopReceiveModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 */

void __fastcall InetReleasePool(char *a1, ULONG a2)
{
  unsigned int i; // r8d

  for ( i = 0; i < 3; ++i )
  {
    if ( a1 == *((char **)&unk_14022CDD8 + 2 * i) )
      return;
  }
  PplDestroyLookasideList(a1, a2);
}
