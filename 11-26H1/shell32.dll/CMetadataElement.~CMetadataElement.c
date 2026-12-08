/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 25);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 26);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 27);
  DirectUI::Element::~Element(this);
}
