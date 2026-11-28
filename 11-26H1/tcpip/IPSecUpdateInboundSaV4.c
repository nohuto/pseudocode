/*
 * XREFs of IPSecUpdateInboundSaV4 @ 0x140270E0C
 * Callers:
 *     IPSecUpdateSaPair @ 0x14026828C (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140156828 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x14026DD64 (IPSecAddInboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateInboundSaV4(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int64 v5; // rax
  __int64 v6; // rbx

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) == 4 )
  {
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
    v4 = *(_OWORD *)(a2 + 56);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 6;
    *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
    v4 = *(_OWORD *)(a2 + 56);
    *(_DWORD *)(a1 + 1128) = 0;
  }
  *(_OWORD *)(a1 + 1112) = v4;
  v5 = IPSecAddInboundSaToTrafficIndex(a1);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, (int)"IPSecUpdateInboundSaV4", 231);
  return v6;
}
