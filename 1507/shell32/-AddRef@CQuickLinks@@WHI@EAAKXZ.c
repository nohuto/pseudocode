/*
 * XREFs of ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x180174E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 120));
}
