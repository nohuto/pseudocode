/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x140129E70
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
