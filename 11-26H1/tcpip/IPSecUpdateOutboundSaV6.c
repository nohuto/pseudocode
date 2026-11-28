/*
 * XREFs of IPSecUpdateOutboundSaV6 @ 0x140271064
 * Callers:
 *     IPSecUpdateSaPair @ 0x14026828C (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x140268908 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x14026DE74 (IPSecAddOutboundSaToTrafficIndex.c)
 */

__int64 __fastcall IPSecUpdateOutboundSaV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  IPSecRemoveOutboundSaFromTrafficIndex(a1);
  if ( *(_DWORD *)(a2 + 8) != 6 )
    *(_DWORD *)(a1 + 120) = 4;
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 1096) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)(a2 + 56);
  v4 = IPSecAddOutboundSaToTrafficIndex(a1);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecUpdateOutboundSaV6", 170);
  return v5;
}
