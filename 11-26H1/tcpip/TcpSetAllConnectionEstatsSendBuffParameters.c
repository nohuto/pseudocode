/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x140161620
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}
