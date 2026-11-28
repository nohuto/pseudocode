/*
 * XREFs of ??1CMetadataElement@@MEAA@XZ @ 0x180094B30
 * Callers:
 *     ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x180094AF0 (--_ECMetadataElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CMetadataElement::~CMetadataElement(CMetadataElement *this)
{
  *(_QWORD *)this = &CMetadataElement::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 25);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  DirectUI::Element::~Element(this);
}
