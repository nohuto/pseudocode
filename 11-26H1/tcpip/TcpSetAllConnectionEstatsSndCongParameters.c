/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x140161640
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8, a1);
}
