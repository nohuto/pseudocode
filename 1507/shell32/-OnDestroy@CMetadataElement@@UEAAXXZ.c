/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x180009DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IUpdatableItemSet>((char *)this + 200);
  SafeRelease<IUpdatableItemSet>((char *)this + 208);
  *((_BYTE *)this + 261) = 1;
  DirectUI::Element::OnDestroy(this);
}
