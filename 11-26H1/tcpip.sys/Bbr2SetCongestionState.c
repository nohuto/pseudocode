/*
 * XREFs of Bbr2SetCongestionState
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpDequeueTcbSend
 *     TcpEnterLossRecovery
 *     TcpRtoTimeout
 *     TcpTcbProcessCarefulCumulativeAck
 * Callees:
 *     bbr2_is_probing_bandwidth
 */

void __fastcall Bbr2SetCongestionState(_DWORD *a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // r9
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // eax

  if ( (_DWORD)a2 == 2 )
  {
    a1[49] = a1[44];
    a1[59] = 2;
    a1[63] = 0;
    if ( !bbr2_is_probing_bandwidth((__int64)a1, a2) && *(_DWORD *)(v4 + 304) == -1 )
    {
      v5 = *(_DWORD *)(v4 + 248);
      if ( v5 < v3 - 1 )
      {
        v5 = v3 - 1;
      }
      *(_DWORD *)(v4 + 304) = v5;
    }
  }
  else if ( a1[59] == 2 )
  {
    v6 = a1[44];
    v7 = a1[62];
    v8 = a1[49] / v6;
    if ( v8 <= v7 )
    {
      v8 = v7;
    }
    a1[60] &= ~0x200u;
    a1[49] = v8 * v6;
  }
}
