/*
 * XREFs of TcpTlConnectionReceiveCalloutRoutine @ 0x14002C2B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 */

void __fastcall TcpTlConnectionReceiveCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpRequestReceive(*Parameter);
}
