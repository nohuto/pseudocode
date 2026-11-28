/*
 * XREFs of InetFindAndReferenceLocalAddressAf @ 0x1C006C068
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C006BFE4 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00949F0 (InetResolveSockAddrToLocalAddressAndAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall InetFindAndReferenceLocalAddressAf(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v13[1], 0, 0x28uLL);
  v13[0] = *(_QWORD *)(a1 + 40);
  if ( a2 )
    v13[1] = a2;
  else
    LODWORD(v13[2]) = a3;
  LODWORD(v13[4]) = a5;
  v9 = *(_QWORD *)(a1 + 48);
  v13[5] = a4;
  v10 = (*(__int64 (__fastcall **)(_QWORD *))(v9 + 176))(v13);
  v11 = v13[3];
  if ( v10 < 0 )
    return 0LL;
  return v11;
}
