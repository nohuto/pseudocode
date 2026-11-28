/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x140050E30
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpEnqueueTcbSend(*Parameter, 1, 0);
}
