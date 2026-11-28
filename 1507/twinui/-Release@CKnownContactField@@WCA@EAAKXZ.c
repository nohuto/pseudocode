/*
 * XREFs of ?Release@CKnownContactField@@WCA@EAAKXZ @ 0x1801586D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CKnownContactField::Release(__int64 a1)
{
  return CContactManagerBroker::Release((CContactManagerBroker *)(a1 - 32));
}
