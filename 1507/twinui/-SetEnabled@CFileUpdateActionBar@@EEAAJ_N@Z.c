/*
 * XREFs of ?SetEnabled@CFileUpdateActionBar@@EEAAJ_N@Z @ 0x1804336C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateActionBar::SetEnabled(DirectUI::Element **this, bool a2)
{
  DirectUI::Element::SetEnabled(this[38], a2);
  DirectUI::Element::SetEnabled(this[34], !a2);
  return 0LL;
}
