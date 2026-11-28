/*
 * XREFs of TcpOffloadRequestCompleteHandler @ 0x1C012E6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpOffloadRequestCompleteHandler(__int64 a1, __int64 a2)
{
  return NetioDereferenceNetBufferListChain(a2, 0LL);
}
