/*
 * XREFs of TcpSwitchTcbInput @ 0x140156C70
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400DD3B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 v1; // rax

  if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 576) + *(_QWORD *)(a1 + 584);
    if ( v1 )
    {
      *(_QWORD *)(a1 + 616) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 616) = a1 + 592;
      LOBYTE(v1) = HIBYTE(*(_DWORD *)(a1 + 120)) & 1;
      *(_BYTE *)(a1 + 132) = v1;
    }
  }
  return v1;
}
