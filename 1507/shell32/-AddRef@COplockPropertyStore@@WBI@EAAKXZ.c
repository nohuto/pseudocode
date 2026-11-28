/*
 * XREFs of ?AddRef@COplockPropertyStore@@WBI@EAAKXZ @ 0x1801726D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::AddRef(__int64 a1)
{
  return CAppEnumerator::AddRef((CAppEnumerator *)(a1 - 24));
}
