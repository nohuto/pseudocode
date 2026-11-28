/*
 * XREFs of ?AddRef@CContactInstantMessageField@@WCI@EAAKXZ @ 0x180158250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactInstantMessageField::AddRef(__int64 a1)
{
  return CContactLocationField::AddRef((CContactLocationField *)(a1 - 40));
}
