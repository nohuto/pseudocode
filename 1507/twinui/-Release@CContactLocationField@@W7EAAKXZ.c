/*
 * XREFs of ?Release@CContactLocationField@@W7EAAKXZ @ 0x1801586C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactLocationField::Release(__int64 a1)
{
  return CContactInstantMessageField::Release((CContactInstantMessageField *)(a1 - 8));
}
