/*
 * XREFs of ?IsFocused@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x1801572A0
 * Callers:
 *     ?IsFocused@CSwitchItemElement@@WNI@EAA_NXZ @ 0x180156890 (-IsFocused@CSwitchItemElement@@WNI@EAA_NXZ.c)
 *     ?IsFocused@CVirtualDesktopItemElement@@WPI@EAA_NXZ @ 0x180156B10 (-IsFocused@CVirtualDesktopItemElement@@WPI@EAA_NXZ.c)
 *     ?IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ @ 0x1801572B0 (-IsFocused@CScrollButtonContainer@@WMI@EAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CVirtualDesktopItemElement::IsFocused(CVirtualDesktopItemElement *this)
{
  return *((_BYTE *)this + 168);
}
