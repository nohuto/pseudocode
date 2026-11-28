/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x140131FC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7, a1);
}
