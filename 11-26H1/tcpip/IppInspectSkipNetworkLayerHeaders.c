/*
 * XREFs of IppInspectSkipNetworkLayerHeaders @ 0x14010B320
 * Callers:
 *     IppParseTransProtocolAndPorts @ 0x140114ECC (IppParseTransProtocolAndPorts.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14019F584 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x140270124 (IPsecParseFwdPktIcmpError.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1402865DC (IdpSkipIntermediateIPHdrs.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppInspectSkipNetworkLayerHeaders(
        int a1,
        struct _NET_BUFFER *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        ULONG *a8)
{
  __int64 (__usercall *v8)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  unsigned int v10; // edi
  ULONG v12; // edx
  ULONG CurrentMdlOffset; // eax
  ULONG DataOffsetDelta[6]; // [rsp+60h] [rbp-18h] BYREF
  char v15; // [rsp+80h] [rbp+8h] BYREF

  v8 = off_14021DAA8;
  v15 = 0;
  if ( a1 )
    v8 = off_1402244A8;
  DataOffsetDelta[0] = 0;
  v10 = ((__int64 (__fastcall *)(struct _NET_BUFFER *, _QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD, char *, ULONG *, _QWORD, _DWORD))v8)(
          a2,
          a3,
          a4,
          0LL,
          a5,
          a6,
          0LL,
          &v15,
          DataOffsetDelta,
          0LL,
          0);
  if ( (v10 & 0x80000000) == 0 )
  {
    if ( a7 )
      *a7 = v15;
    if ( a8 )
      *a8 = DataOffsetDelta[0];
    return v10;
  }
  v12 = DataOffsetDelta[0];
  CurrentMdlOffset = a2->CurrentMdlOffset;
  if ( CurrentMdlOffset < DataOffsetDelta[0] )
  {
    NdisRetreatNetBufferDataStart(a2, DataOffsetDelta[0], 0, NetioAllocateMdl);
    return v10;
  }
  a2->DataOffset -= DataOffsetDelta[0];
  a2->DataLength += v12;
  a2->CurrentMdlOffset = CurrentMdlOffset - v12;
  return v10;
}
