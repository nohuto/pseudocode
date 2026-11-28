/*
 * XREFs of ??1ElementWrapper@@IEAA@XZ @ 0x18016C024
 * Callers:
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x18016BFE0 (-Release@ElementWrapper@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ElementWrapper::~ElementWrapper(DirectUI::Element **this)
{
  *this = (DirectUI::Element *)&ElementWrapper::`vftable';
  DirectUI::Element::DestroyAll(this[2], 0);
  DirectUI::Element::Destroy(this[2], 0);
}
