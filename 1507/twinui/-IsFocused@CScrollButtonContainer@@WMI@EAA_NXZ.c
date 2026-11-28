/*
 * XREFs of ?IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ @ 0x1801572B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CScrollButtonContainer::IsFocused(__int64 a1)
{
  return CVirtualDesktopItemElement::IsFocused((CVirtualDesktopItemElement *)(a1 - 200));
}
