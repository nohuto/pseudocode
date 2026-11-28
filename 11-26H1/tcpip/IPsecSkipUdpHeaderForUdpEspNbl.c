/*
 * XREFs of IPsecSkipUdpHeaderForUdpEspNbl @ 0x140151FC8
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IppReceiveUdpEspInternal @ 0x14010BF2C (IppReceiveUdpEspInternal.c)
 */

__int64 __fastcall IPsecSkipUdpHeaderForUdpEspNbl(__int64 a1, int a2, _DWORD *a3, ULONG *a4)
{
  ULONG v4; // ebp
  bool v6; // zf
  __int64 *v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rbx
  char v14; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a4;
  v6 = a2 == 0;
  v14 = 0;
  v8 = (__int64 *)&Ipv4Global;
  if ( !v6 )
    v8 = &Ipv6Global;
  IppReceiveUdpEspInternal(a1, (__int64)v8, &v14, a3, a4);
  v10 = *(_DWORD *)(a1 + 140);
  if ( !v10 || v10 == 261 )
  {
    v12 = 0LL;
    if ( *a3 == 59 )
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v4, 0);
  }
  else
  {
    v11 = WfpReportSysErrorAsNtStatus(v9, (int)"IppReceiveUdpEspNbl", v10);
    v12 = v11;
    if ( v11 )
      WfpReportErrorIPSec(v11, (int)"IPsecSkipUdpHeaderForUdpEspNbl", 8071);
  }
  return v12;
}
