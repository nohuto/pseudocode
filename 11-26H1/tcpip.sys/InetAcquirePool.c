/*
 * XREFs of InetAcquirePool
 * Callers:
 *     RawStartReceiveModule
 *     RawStartSendModule
 *     TcpStartDeliveryModule
 *     TcpStartInputModule
 *     TcpStartSendModule
 *     UdpStartReceiveModule
 * Callees:
 *     PplCreateLookasideList
 */

_DWORD *__fastcall InetAcquirePool(unsigned __int16 a1, ULONG a2)
{
  __int64 i; // r8

  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( a1 <= *((unsigned __int8 *)&CommonPools + 16 * (unsigned int)i) )
    {
      return (_DWORD *)*((_QWORD *)&CommonPools + 2 * (unsigned int)i + 1);
    }
  }
  return PplCreateLookasideList(0LL, 0LL, i, NonPagedPoolNx, 0, a1, a2, 0x400u, a2);
}
