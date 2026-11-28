/*
 * XREFs of ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x180170C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDummyUnknown::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 16));
}
