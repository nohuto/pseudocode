/*
 * XREFs of ?AddRef@COplockPropertyStore@@WBA@EAAKXZ @ 0x1801726C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::AddRef(__int64 a1)
{
  return CAppEnumerator::AddRef((CAppEnumerator *)(a1 - 16));
}
