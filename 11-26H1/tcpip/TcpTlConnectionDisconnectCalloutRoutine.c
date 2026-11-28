/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x1400C2240
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcb @ 0x1400C1B80 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(KSPIN_LOCK **Parameter)
{
  KSPIN_LOCK *v1; // rdx
  KSPIN_LOCK *v3; // rcx
  int v4; // eax

  v1 = Parameter[1];
  v3 = *Parameter;
  if ( (v1[2] & 1) != 0 )
    v4 = TcpAbortTcb((__int64)v3, v1);
  else
    v4 = TcpDisconnectTcb(v3);
  *((_DWORD *)Parameter + 4) = v4;
}
