/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x1401315B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
