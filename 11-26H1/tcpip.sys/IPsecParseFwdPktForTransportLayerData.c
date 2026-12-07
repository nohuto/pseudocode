/*
 * XREFs of IPsecParseFwdPktForTransportLayerData
 * Callers:
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPsecParseFwdPkt
 * Callees:
 *     IppInspectSkipNetworkLayerHeaders
 *     IPsecParseFwdPktIcmp
 *     IPsecParseFwdPktTcp
 *     IPsecParseFwdPktUdp
 *     NetioRetreatNetBuffer
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecParseFwdPktForTransportLayerData(
        NET_BUFFER_LIST *fragmentGroupNblChain,
        int a2,
        int a3,
        __int64 a4)
{
  _NET_BUFFER **p_FirstNetBuffer; // r15
  NET_BUFFER_LIST *v7; // rdi
  unsigned int v8; // ebp
  ADDRESS_FAMILY v9; // cx
  int v10; // eax
  __int64 v11; // rcx
  const char *v12; // rdx
  __int64 v13; // rax
  _BYTE *v14; // r14
  int v15; // eax
  __int64 v16; // rbx
  ULONG DataOffset; // edx
  NET_BUFFER_LIST *netBufferList; // [rsp+80h] [rbp+8h] BYREF

  netBufferList = 0LL;
  p_FirstNetBuffer = &fragmentGroupNblChain->FirstNetBuffer;
  v7 = fragmentGroupNblChain;
  v8 = *(_DWORD *)(fragmentGroupNblChain->Link.Region + 40);
  if ( a2 )
  {
    v9 = 2;
    if ( *(_DWORD *)a4 != 4 )
    {
      v9 = 23;
    }
    v10 = FwpsReassembleForwardFragmentGroup0(v9, v7, 0LL, 0, 0, &netBufferList);
    if ( v10 )
    {
      v12 = "FwpsReassembleForwardFragmentGroup0";
LABEL_6:
      v13 = WfpReportSysErrorAsNtStatus(v11, v12, v10);
      goto LABEL_15;
    }
    v7 = netBufferList;
  }
  v14 = (_BYTE *)(a4 + 56);
  v15 = 4 - *(_DWORD *)a4;
  *(_DWORD *)(a4 + 80) = a3;
  v10 = IppInspectSkipNetworkLayerHeaders(
          v15 != 0 ? 0x29 : 0,
          v7->FirstNetBuffer,
          1u,
          0,
          0LL,
          0LL,
          (_BYTE *)(a4 + 56),
          0LL);
  if ( v10 )
  {
    v12 = "IppInspectSkipNetworkLayerHeaders";
    goto LABEL_6;
  }
  v16 = 0LL;
  if ( *v14 != 1 )
  {
    if ( *v14 == 6 )
    {
      v13 = IPsecParseFwdPktTcp(v7->FirstNetBuffer, a4);
      goto LABEL_15;
    }
    if ( *v14 == 17 )
    {
      v13 = IPsecParseFwdPktUdp(v7->FirstNetBuffer, a4);
      goto LABEL_15;
    }
    if ( *v14 != 58 )
    {
      goto LABEL_16;
    }
  }
  v13 = IPsecParseFwdPktIcmp(v7->FirstNetBuffer, a4);
LABEL_15:
  v16 = v13;
LABEL_16:
  if ( netBufferList )
  {
    FwpsFreeNetBufferList0(netBufferList);
  }
  DataOffset = (*p_FirstNetBuffer)->DataOffset;
  if ( DataOffset > v8 )
  {
    NetioRetreatNetBuffer(*p_FirstNetBuffer, DataOffset - v8, 0);
  }
  if ( v16 )
  {
    WfpReportErrorIPSec(v16, "IPsecParseFwdPktForTransportLayerData", 662LL);
  }
  return v16;
}
