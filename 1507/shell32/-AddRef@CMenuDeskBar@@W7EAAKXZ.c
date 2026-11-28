/*
 * XREFs of ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x180175720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 8));
}
