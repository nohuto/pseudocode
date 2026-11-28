/*
 * XREFs of IppInspectSkipNetworkLayerHeaders @ 0x1C00AD730
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C00AD4CC (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C0135DC8 (ProcessIcmpErrorClassify.c)
 *     IppParseTransProtocolAndPorts @ 0x1C013ED88 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C01563A8 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IPsecParseFwdPkt @ 0x1C0204B60 (IPsecParseFwdPkt.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C0204EBC (IPsecParseFwdPktIcmpError.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1C020CC1C (IdpSkipIntermediateIPHdrs.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppInspectSkipNetworkLayerHeaders(
        int a1,
        struct _NET_BUFFER *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _DWORD *a8)
{
  int *v8; // rax
  int *v10; // rdx
  char v11; // r11
  int v12; // ebx
  ULONG v14[6]; // [rsp+60h] [rbp-18h] BYREF
  char v15; // [rsp+80h] [rbp+8h] BYREF

  v8 = &Ipv4Global;
  v10 = &Ipv6Global;
  if ( a1 )
    v8 = &Ipv6Global;
  v11 = a3;
  LOBYTE(a3) = a4;
  LOBYTE(v10) = v11;
  v12 = (*((__int64 (__fastcall **)(struct _NET_BUFFER *, int *, __int64, _QWORD, __int64, __int64, _QWORD, char *, ULONG *, _QWORD, _DWORD))v8
         + 33))(
          a2,
          v10,
          a3,
          0LL,
          a5,
          a6,
          0LL,
          &v15,
          v14,
          0LL,
          0);
  if ( v12 < 0 )
  {
    NetioRetreatNetBuffer(a2, v14[0], 0);
  }
  else
  {
    if ( a7 )
      *a7 = v15;
    if ( a8 )
      *a8 = v14[0];
  }
  return (unsigned int)v12;
}
