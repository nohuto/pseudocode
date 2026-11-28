/*
 * XREFs of ?AddRef@CISFBand@@WBAA@EAAKXZ @ 0x180174DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 256));
}
