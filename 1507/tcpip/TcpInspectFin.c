/*
 * XREFs of TcpInspectFin @ 0x1C006C2B8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpAllowFin @ 0x1C006C310 (TcpAllowFin.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     WfpOptionalInitializeEndpoint @ 0x1C006C584 (WfpOptionalInitializeEndpoint.c)
 */

__int64 __fastcall TcpInspectFin(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 632);
  if ( (int)WfpOptionalInitializeEndpoint(v2) < 0 )
    goto LABEL_6;
  result = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( (_DWORD)result == 1 )
  {
    TcpDereferenceTcb(a1);
    return TcpAllowFin(a1);
  }
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 116) |= 0x40u;
  }
  else
  {
LABEL_6:
    *(_DWORD *)(a1 + 116) |= 0x400u;
    TcpAbortTcbDelivery(a1, 0xC0000022);
    return TcpDereferenceTcb(a1);
  }
  return result;
}
