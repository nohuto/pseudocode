/*
 * XREFs of ?SetLabelVisible@CCIDGroupControl@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCIDGroupControl::SetLabelVisible(CCIDGroupControl *this, int a2)
{
  return DirectUI::Element::SetLayoutPos((__int64)this - 200, a2 != 0 ? -1 : -3);
}
