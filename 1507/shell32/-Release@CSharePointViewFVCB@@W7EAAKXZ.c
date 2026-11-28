/*
 * XREFs of ?Release@CSharePointViewFVCB@@W7EAAKXZ @ 0x180171460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePointViewFVCB::Release(__int64 a1)
{
  return CBriefcaseViewCB::Release((CBriefcaseViewCB *)(a1 - 8));
}
