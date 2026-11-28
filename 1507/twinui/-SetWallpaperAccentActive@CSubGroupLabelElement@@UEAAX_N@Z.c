/*
 * XREFs of ?SetWallpaperAccentActive@CSubGroupLabelElement@@UEAAX_N@Z @ 0x1802ECD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSubGroupLabelElement::SetWallpaperAccentActive(CSubGroupLabelElement *this, char a2)
{
  *((_BYTE *)this + 76) = a2;
  CSubGroupLabelElement::_UpdateSubGroupLabelElementClass((CSubGroupLabelElement *)((char *)this - 368));
}
