/*
 * XREFs of TcpSwitchTcbInput
 * Callers:
 *     TcpAdvanceTcbRcvWnd
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbReceive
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
