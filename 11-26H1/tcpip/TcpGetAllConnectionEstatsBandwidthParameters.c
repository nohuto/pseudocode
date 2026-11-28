/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x14011C2C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xEu, a1);
}
