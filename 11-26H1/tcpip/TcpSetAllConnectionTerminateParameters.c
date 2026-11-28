/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x14002B470
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16, a1);
}
