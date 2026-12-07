/*
 * XREFs of TcpTotalAvailableTcbInput
 * Callers:
 *     TcpAllowFin
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpGetTcbConnectionObject
 *     TcpIoControlTcb
 *     TcpShutdownTcb
 *     TcpUpdateTcbEstats
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 656);
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 24) + *(_QWORD *)(a1 + 576);
  }
  else
  {
    return *(_QWORD *)(a1 + 576);
  }
}
