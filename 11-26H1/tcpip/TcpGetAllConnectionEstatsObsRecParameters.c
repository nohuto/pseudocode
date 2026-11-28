/*
 * XREFs of TcpGetAllConnectionEstatsObsRecParameters @ 0x140160050
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsObsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xCu, a1);
}
