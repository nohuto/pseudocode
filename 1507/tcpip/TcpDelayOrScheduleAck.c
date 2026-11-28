/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C01216C8
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C006C14C (TcpInspectReceive.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 * Callees:
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0046948 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // edi
  bool v8; // zf
  char v9; // al
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // ecx

  if ( !a4 )
    return;
  v4 = a4;
  while ( 1 )
  {
    --v4;
    v8 = (*(_BYTE *)(a1 + 172))++ == 0xFF;
    v9 = *(_BYTE *)(a1 + 172);
    if ( !v8 )
      break;
    *(_BYTE *)(a1 + 172) = -1;
LABEL_8:
    if ( !v4 )
      goto LABEL_11;
  }
  if ( v9 != *(_BYTE *)(a1 + 563) )
  {
    if ( v9 == 1 )
    {
      v10 = TcpComputeDelAckTimeoutTcb(a1);
      TcpStartTimerTcbAndTraceInternal(v11, 2, v10, a3, a2, 2);
    }
    goto LABEL_8;
  }
  *(_WORD *)(a1 + 578) |= 4u;
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  TcpTcbDelay(a1, a2);
LABEL_11:
  if ( v4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 172);
    if ( (unsigned int)(v4 + v12) <= 0xFF )
      *(_BYTE *)(a1 + 172) = v4 + v12;
    else
      *(_BYTE *)(a1 + 172) = -1;
  }
}
