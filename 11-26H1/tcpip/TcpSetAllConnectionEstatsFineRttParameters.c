/*
 * XREFs of TcpSetAllConnectionEstatsFineRttParameters @ 0x140133250
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpSetConnectionObject(15, a1);
}
