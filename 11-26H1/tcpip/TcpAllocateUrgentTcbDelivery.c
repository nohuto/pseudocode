/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x14002C9E8
 * Callers:
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = ExAllocatePool2(64LL, 104LL, 1146446676LL);
  *(_QWORD *)(a1 + 656) = result;
  if ( result )
  {
    *(_QWORD *)(result + 64) = result + 40;
    return *(_QWORD *)(a1 + 656);
  }
  return result;
}
