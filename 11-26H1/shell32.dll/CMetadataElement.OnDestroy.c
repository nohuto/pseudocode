/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 26);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 27);
  *((_BYTE *)this + 269) = 1;
  DirectUI::Element::OnDestroy((__int64)this);
}
