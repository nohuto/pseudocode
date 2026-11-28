/*
 * XREFs of ?AddRef@CAssocArray@@W7EAAKXZ @ 0x180170CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAssocArray::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
