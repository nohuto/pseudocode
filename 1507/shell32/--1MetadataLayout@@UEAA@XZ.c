/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ @ 0x18008CE98
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x18008CED0 (--_GMetadataLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18008CE44 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 */

void __fastcall MetadataLayout::~MetadataLayout(DirectUI **this, void *a2)
{
  *this = (DirectUI *)&MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this, a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
}
