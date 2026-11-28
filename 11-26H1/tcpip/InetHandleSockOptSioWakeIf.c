/*
 * XREFs of InetHandleSockOptSioWakeIf @ 0x140139F6C
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x1400039A4 (InetDereferenceNlInterfaceAf.c)
 *     InetWakeReleasePort @ 0x140155350 (InetWakeReleasePort.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1401C33B8 (InetFindAndReferenceNlInterfaceAf.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 */

__int64 __fastcall InetHandleSockOptSioWakeIf(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rax
  void *v12; // rsi
  int v13; // ecx
  unsigned int v14; // eax

  if ( a2 >= 0xC )
  {
    if ( a6 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v11 = InetFindAndReferenceNlInterfaceAf(a3, a5, *(unsigned int *)(a1 + 8));
      v12 = (void *)v11;
      if ( v11 )
      {
        v13 = *(unsigned __int16 *)(a1 + 4);
        if ( *(_DWORD *)a1 == 1 )
          v14 = InetWakeAcquirePort(v13, a3, a4, v11, a7);
        else
          v14 = InetWakeReleasePort(v13, a3, a4, v11, a7);
        v10 = v14;
        InetDereferenceNlInterfaceAf(a3, v12);
      }
      else
      {
        return (unsigned int)-1073741275;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return v10;
}
