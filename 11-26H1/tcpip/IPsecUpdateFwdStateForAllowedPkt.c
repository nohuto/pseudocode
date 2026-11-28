/*
 * XREFs of IPsecUpdateFwdStateForAllowedPkt @ 0x1402704E8
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14028308C (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateForAllowedPkt(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  int v5; // eax
  int v6; // r10d
  int v7; // r11d
  unsigned __int8 v8; // dl
  unsigned int v9; // eax
  __int64 v10; // rbx
  unsigned __int64 TickCount; // rax
  __int64 v13; // r8
  __int64 updated; // rax

  if ( *(_DWORD *)(a1 + 72) )
  {
LABEL_16:
    v10 = 0LL;
    IPsecDeleteFwdStateEntry(a3, 0);
    return v10;
  }
  v4 = *(_BYTE *)(a1 + 56);
  if ( v4 != 6 )
  {
    if ( v4 == 50 && (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(a1 + 80) == 1 && *(_DWORD *)(a3 + 208) != 3600 )
      *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_23;
  }
  v5 = *(_DWORD *)(a1 + 80);
  v6 = 0;
  v7 = *(_DWORD *)(a3 + 288);
  if ( (v7 & 1) == 0 )
  {
    if ( v5 != 1 )
      goto LABEL_8;
    goto LABEL_7;
  }
  if ( !v5 )
LABEL_7:
    *(_DWORD *)(a3 + 208) = 3600;
LABEL_8:
  v8 = *(_BYTE *)(a1 + 76);
  if ( (v8 & 1) != 0 )
  {
    v9 = 8;
    if ( *(_DWORD *)(a1 + 80) != 1 )
      v9 = 16;
    _InterlockedOr((volatile signed __int32 *)(a3 + 288), v9);
  }
  else if ( ((v8 >> 4) & ((v7 & 0x18) == 24)) != 0 )
  {
    v6 = 1;
  }
  if ( (*(_BYTE *)(a1 + 76) & 4) != 0 || v6 )
    goto LABEL_16;
LABEL_23:
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v13 + 200), TickCount);
  updated = IPsecUpdateFwdStateTokenInfo(a2, v13);
  v10 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, (int)"IPsecUpdateFwdStateForAllowedPkt", 783);
  return v10;
}
