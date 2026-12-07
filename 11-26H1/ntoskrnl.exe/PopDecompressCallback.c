/*
 * XREFs of PopDecompressCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopRequestRead
 */

void __fastcall PopDecompressCallback(ULONG_PTR a1)
{
  PopRequestRead(a1, (__int64)qword_140F113C8, 1);
}
