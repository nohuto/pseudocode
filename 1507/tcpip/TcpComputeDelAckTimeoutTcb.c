/*
 * XREFs of TcpComputeDelAckTimeoutTcb @ 0x1C0046948
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeDelAckTimeoutTcb(__int64 a1)
{
  unsigned int v1; // edx

  if ( (*(_BYTE *)(a1 + 571) & 8) != 0 )
  {
    v1 = 1;
    if ( *(_DWORD *)(a1 + 496) >> 14 > 1u )
      v1 = *(_DWORD *)(a1 + 496) >> 14;
    if ( v1 >= *(unsigned __int16 *)(a1 + 560) )
      return *(unsigned __int16 *)(a1 + 560);
  }
  else
  {
    return *(unsigned __int16 *)(a1 + 560);
  }
  return v1;
}
