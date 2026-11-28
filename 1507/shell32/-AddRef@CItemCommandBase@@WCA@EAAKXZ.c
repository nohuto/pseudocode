/*
 * XREFs of ?AddRef@CItemCommandBase@@WCA@EAAKXZ @ 0x180172060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CItemCommandBase::AddRef(__int64 a1)
{
  return CItemCommandBase::AddRef((CItemCommandBase *)(a1 - 32));
}
