/*
 * XREFs of IPSecFwParseTunneledInnerPkt5Tulple
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 * Callees:
 *     IPSecIsPacketContextOutbound
 *     IPsecParseFwdPktForTransportLayerData
 *     memset
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecFwParseTunneledInnerPkt5Tulple(NET_BUFFER_LIST *fragmentGroupNblChain, __int64 a2, _OWORD *a3)
{
  int IsPacketContextOutbound; // eax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int64 v11; // rax
  __int64 v12; // rbx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _OWORD v17[8]; // [rsp+20h] [rbp-29h] BYREF

  memset(v17, 0, 0x60uLL);
  memset(a3, 0, 0x40uLL);
  IsPacketContextOutbound = IPSecIsPacketContextOutbound((_DWORD *)a2);
  if ( IsPacketContextOutbound )
  {
    v7 = *(_OWORD *)(a2 + 24);
    v17[0] = *(_OWORD *)(a2 + 8);
    v8 = *(_OWORD *)(a2 + 40);
    v17[1] = v7;
    v9 = *(_OWORD *)(a2 + 56);
  }
  else
  {
    v10 = *(_OWORD *)(a2 + 512);
    v17[0] = *(_OWORD *)(a2 + 496);
    v8 = *(_OWORD *)(a2 + 528);
    v17[1] = v10;
    v9 = *(_OWORD *)(a2 + 544);
  }
  v17[3] = v9;
  v17[2] = v8;
  v11 = IPsecParseFwdPktForTransportLayerData(
          fragmentGroupNblChain,
          *(unsigned __int8 *)((IsPacketContextOutbound != 0 ? 0x7C : 0) + a2 + 488),
          0,
          (__int64)v17);
  v12 = v11;
  if ( v11 )
  {
    WfpReportErrorIPSec(v11, "IPSecFwParseTunneledInnerPkt5Tulple", 5118LL);
  }
  else
  {
    v13 = v17[1];
    *a3 = v17[0];
    v14 = v17[2];
    a3[1] = v13;
    v15 = v17[3];
    a3[2] = v14;
    a3[3] = v15;
  }
  return v12;
}
