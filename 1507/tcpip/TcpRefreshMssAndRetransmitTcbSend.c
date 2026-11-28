/*
 * XREFs of TcpRefreshMssAndRetransmitTcbSend @ 0x1C011AEE0
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00AD05C (TcpMatchControlReceive.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x1C0076324 (TcpTcbEcnProcessCwndReduction.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

void __fastcall TcpRefreshMssAndRetransmitTcbSend(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v4; // ebx
  unsigned __int32 v6; // edx
  int v7; // edx
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a1 + 168);
  v4 = *(_DWORD *)(a1 + 652);
  TcpUpdatePathInfoTcb(a1);
  if ( v4 != *(_DWORD *)(a1 + 652) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        24LL,
        &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
        a1,
        v2,
        *(_DWORD *)(a1 + 168));
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( *(_QWORD *)(a1 + 264) )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x8000000) == 0 )
        {
          v6 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
          if ( (int)(v6 - *(_DWORD *)(a1 + 124)) >= 0 && (int)(v6 - *(_DWORD *)(a1 + 128)) < 0 )
          {
            *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 168);
            TcpTcbEcnProcessCwndReduction(a1);
            TcpUpdateTcbSend(v8, v7);
            *(_DWORD *)(a1 + 116) |= 0x10000u;
            TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
}
