/*
 * XREFs of IPsecUpdateFwdStateForAllowedPkt
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     IPsecDeleteFwdStateEntry
 *     IPsecUpdateFwdStateTokenInfo
 *     WfpGetTickCount
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecUpdateFwdStateForAllowedPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r9
  char v5; // al
  int v6; // eax
  int v7; // r10d
  int v8; // r11d
  unsigned __int8 v9; // dl
  unsigned int v10; // eax
  __int64 v11; // rbx
  __int64 TickCount; // rax
  __int64 v14; // r8
  __int64 updated; // rax

  v3 = a2;
  v4 = a1;
  if ( *(_DWORD *)(a1 + 72) )
  {
LABEL_16:
    v11 = 0LL;
    IPsecDeleteFwdStateEntry(a3, 0);
    return v11;
  }
  v5 = *(_BYTE *)(a1 + 56);
  if ( v5 != 6 )
  {
    if ( v5 == 50 )
    {
      a1 = 1LL;
      if ( (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(v4 + 80) == 1 && *(_DWORD *)(a3 + 208) != 3600 )
      {
        *(_DWORD *)(a3 + 208) = 3600;
      }
    }
    goto LABEL_23;
  }
  v6 = *(_DWORD *)(a1 + 80);
  v7 = 0;
  v8 = *(_DWORD *)(a3 + 288);
  a1 = 1LL;
  if ( (v8 & 1) == 0 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( !v6 )
  {
LABEL_7:
    *(_DWORD *)(a3 + 208) = 3600;
  }
LABEL_8:
  v9 = *(_BYTE *)(v4 + 76);
  if ( (v9 & 1) != 0 )
  {
    v10 = 8;
    a2 = 16LL;
    if ( *(_DWORD *)(v4 + 80) != 1 )
    {
      v10 = 16;
    }
    _InterlockedOr((volatile signed __int32 *)(a3 + 288), v10);
  }
  else
  {
    LOBYTE(a2) = v9 >> 4;
    if ( ((unsigned __int8)a2 & ((v8 & 0x18) == 24)) != 0 )
    {
      v7 = 1;
    }
  }
  if ( (*(_BYTE *)(v4 + 76) & 4) != 0 || v7 )
  {
    goto LABEL_16;
  }
LABEL_23:
  TickCount = WfpGetTickCount(a1, a2, a3);
  _InterlockedExchange64((volatile __int64 *)(v14 + 200), TickCount);
  updated = IPsecUpdateFwdStateTokenInfo(v3, v14);
  v11 = updated;
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPsecUpdateFwdStateForAllowedPkt", 783LL);
  }
  return v11;
}
