/*
 * XREFs of ??1CSubView@@UEAA@XZ @ 0x18011E33C
 * Callers:
 *     ??_GCSubView@@UEAAPEAXI@Z @ 0x18011E470 (--_GCSubView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1CZoom@@QEAA@XZ @ 0x18011DBF0 (--1CZoom@@QEAA@XZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801248E4 (-RemoveAll@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 */

void __fastcall CSubView::~CSubView(CSubView *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 640);
  *v2 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
  CZoom::~CZoom((CSubView *)((char *)this + 344));
  *((_QWORD *)this + 41) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 328);
  *((_QWORD *)this + 39) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 312);
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 296);
  *((_QWORD *)this + 35) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 280);
  *((_QWORD *)this + 33) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 264);
  CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 240);
  *((_QWORD *)this + 28) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 224);
  *((_QWORD *)this + 26) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 208);
  DirectUI::Element::~Element(this);
}
