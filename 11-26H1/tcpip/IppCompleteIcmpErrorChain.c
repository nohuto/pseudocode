/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x140120D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedAdd(&dword_140231474, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
