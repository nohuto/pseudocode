/*
 * XREFs of ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x180174BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 480));
}
