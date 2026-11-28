/*
 * XREFs of IPsecParseFwdPkt @ 0x14026FED8
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14028308C (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14019F584 (IPsecParseFwdPktForTransportLayerData.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPsecParseFwdPkt(NET_BUFFER_LIST *fragmentGroupNblChain, __int64 a2, int a3, _OWORD *a4)
{
  _DWORD *v8; // rdx
  _OWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  BOOL v12; // edx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _BYTE v21[96]; // [rsp+20h] [rbp-60h] BYREF

  memset(&v21[4], 0, 0x5CuLL);
  v8 = *(_DWORD **)(a2 + 8);
  if ( *(_WORD *)a2 == 8 )
  {
    *(_DWORD *)v21 = 4;
    if ( a3 )
    {
      *(_DWORD *)&v21[4] = v8[6];
      v11 = v8[2];
    }
    else
    {
      *(_DWORD *)&v21[4] = v8[2];
      v11 = v8[6];
    }
    *(_DWORD *)&v21[8] = v11;
  }
  else
  {
    *(_DWORD *)v21 = 6;
    if ( a3 )
    {
      v10 = *((_QWORD *)v8 + 3);
      *(_DWORD *)&v21[4] = *(_DWORD *)v10;
      *(_DWORD *)&v21[8] = *(_DWORD *)(v10 + 4);
      *(_QWORD *)&v21[12] = *(_QWORD *)(v10 + 8);
      v9 = (_OWORD *)*((_QWORD *)v8 + 1);
    }
    else
    {
      *(_OWORD *)&v21[4] = *(_OWORD *)*((_QWORD *)v8 + 1);
      v9 = (_OWORD *)*((_QWORD *)v8 + 3);
    }
    *(_OWORD *)&v21[20] = *v9;
  }
  v12 = v8[36] == 3 && (v8[38] & 0x40) != 0;
  v13 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain, v12, a3, (__int64)v21);
  v14 = v13;
  if ( v13 )
  {
    WfpReportErrorIPSec(v13, (int)"IPsecParseFwdPkt", 532);
  }
  else
  {
    v15 = *(_OWORD *)&v21[16];
    *a4 = *(_OWORD *)v21;
    v16 = *(_OWORD *)&v21[32];
    a4[1] = v15;
    v17 = *(_OWORD *)&v21[48];
    a4[2] = v16;
    v18 = *(_OWORD *)&v21[64];
    a4[3] = v17;
    *(_DWORD *)&v21[88] = 1;
    v19 = *(_OWORD *)&v21[80];
    a4[4] = v18;
    a4[5] = v19;
  }
  return v14;
}
