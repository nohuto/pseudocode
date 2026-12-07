/*
 * XREFs of ?AddRef@CTrackShellMenu@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMenuBand@@UEAAKXZ
 */

__int64 __fastcall CTrackShellMenu::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 8));
}
