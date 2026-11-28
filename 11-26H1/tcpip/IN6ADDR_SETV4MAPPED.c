/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x1400A0360
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     UdpConnectRedirectCallback @ 0x1400B0290 (UdpConnectRedirectCallback.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IN6ADDR_SETV4MAPPED(__int64 a1, _BYTE *a2, int a3, __int16 a4)
{
  int v5; // ecx
  int v6; // edx
  __int64 result; // rax

  *(_WORD *)(a1 + 2) = a4;
  *(_WORD *)a1 = 23;
  *(_DWORD *)(a1 + 4) = 0;
  *(IN6_ADDR *)(a1 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a1 + 20) = *a2;
  *(_BYTE *)(a1 + 21) = a2[1];
  *(_BYTE *)(a1 + 22) = a2[2];
  *(_BYTE *)(a1 + 23) = a2[3];
  *(_DWORD *)(a1 + 24) = a3;
  v5 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == -1 )
    goto LABEL_11;
  if ( (v5 & 0xF0) == 0xE0 )
  {
    if ( (v5 & 0xFFFFFF) != 0xE0 )
    {
      if ( (_WORD)v5 == 0xFFEF )
      {
        v6 = 4;
        goto LABEL_6;
      }
      if ( (_BYTE)v5 == 0xEF )
      {
        v6 = 5;
        goto LABEL_6;
      }
      goto LABEL_5;
    }
LABEL_11:
    v6 = 2;
    goto LABEL_6;
  }
  if ( (_BYTE)v5 == 127 || (_WORD)v5 == 0xFEA9 )
    goto LABEL_11;
LABEL_5:
  v6 = 14;
LABEL_6:
  if ( v6 == 14 || (_BYTE)v5 == 127 )
    *(_DWORD *)(a1 + 24) = 0;
  result = *(unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) >> 28 == v6 )
  {
    result &= 0xFFFFFFFu;
    *(_DWORD *)(a1 + 24) = result;
  }
  return result;
}
