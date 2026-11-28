/*
 * XREFs of ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x180174C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 112));
}
