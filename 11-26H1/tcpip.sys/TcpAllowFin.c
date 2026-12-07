/*
 * XREFs of TcpAllowFin
 * Callers:
 *     TcpInjectFin
 *     TcpInspectFin
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpAcceptFin
 *     TcpDeliverFinToClient
 *     TcpTotalAvailableTcbInput
 *     TcpTotalInOrderTcbInput
 */

__int64 __fastcall TcpAllowFin(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  LARGE_INTEGER *v4; // rcx
  KSPIN_LOCK *v5; // rcx

  result = TcpTotalInOrderTcbInput((_QWORD *)a1);
  if ( !result )
  {
    if ( (v4[15].LowPart & 0x40) == 0 )
    {
      TcpAcceptFin(v4, v3);
    }
    result = *(unsigned int *)(a1 + 124);
    if ( (result & 2) == 0 )
    {
      result = TcpTotalAvailableTcbInput(a1);
      if ( !result )
      {
        result = *(unsigned int *)(a1 + 120);
        if ( (result & 0x80u) == 0LL )
        {
          return TcpDeliverFinToClient(v5);
        }
      }
    }
  }
  return result;
}
