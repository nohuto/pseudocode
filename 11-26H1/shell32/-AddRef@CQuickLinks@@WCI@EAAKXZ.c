/*
 * XREFs of ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x180555280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 40));
}
