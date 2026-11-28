/*
 * XREFs of ?AddRef@CKnownContactField@@W7EAAKXZ @ 0x18014E280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CKnownContactField::AddRef(__int64 a1)
{
  return CContactManagerBroker::AddRef((CContactManagerBroker *)(a1 - 8));
}
