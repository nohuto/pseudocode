/*
 * XREFs of ?AddRef@CKnownContactField@@WCA@EAAKXZ @ 0x180158280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CKnownContactField::AddRef(__int64 a1)
{
  return CContactManagerBroker::AddRef((CContactManagerBroker *)(a1 - 32));
}
