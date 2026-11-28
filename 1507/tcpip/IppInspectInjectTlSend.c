/*
 * XREFs of IppInspectInjectTlSend @ 0x1C01584C0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C013ABA0 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppInspectInjectTlSend(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        unsigned int a10,
        __int64 a11,
        int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  int *v17; // r14
  volatile signed __int32 *CompartmentById; // r15
  PVOID DataBuffer; // rax
  __int16 v21; // ax
  __int64 v22[26]; // [rsp+38h] [rbp-C9h] BYREF

  memset(v22, 0, sizeof(v22));
  v17 = &Ipv4Global;
  if ( a1 )
    v17 = &Ipv6Global;
  CompartmentById = IppFindCompartmentById((__int64)v17, a12);
  if ( !CompartmentById )
  {
    *(_DWORD *)(a3 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a3, 0LL);
  }
  if ( a6 && (*(_BYTE *)(a6 + 44) & 1) != 0 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), BytesNeeded, 0);
    DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a3 + 8), BytesNeeded, 0LL, 1u, 0);
    memmove(DataBuffer, Src, BytesNeeded);
  }
  *(_DWORD *)(a3 + 136) |= 0x1000000u;
  HIDWORD(v22[8]) = a5;
  v22[15] = a7;
  v22[19] = a8;
  LODWORD(v22[18]) = a9;
  v22[0] = a3;
  v22[9] = a4;
  v22[3] = a6;
  LOWORD(v22[7]) = a10;
  v22[1] = a11;
  v22[20] = (__int64)CompartmentById;
  if ( a13 )
    goto LABEL_15;
  v21 = 6;
  if ( a10 != 6 )
  {
    if ( a10 == 17 )
      goto LABEL_16;
    if ( a10 == 1 || a10 == 58 )
    {
      v21 = 2;
      goto LABEL_16;
    }
LABEL_15:
    v21 = -1;
    goto LABEL_16;
  }
  v21 = 16;
LABEL_16:
  LOWORD(v22[6]) = v21;
  IppSendDatagramsCommon(a10, a2, (__int64)v17, a11, v22);
  return IppDereferenceCompartment((__int64)CompartmentById);
}
