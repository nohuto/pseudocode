/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x140160090
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
