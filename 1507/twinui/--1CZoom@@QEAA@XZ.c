/*
 * XREFs of ??1CZoom@@QEAA@XZ @ 0x18011DBF0
 * Callers:
 *     ??1CSubView@@UEAA@XZ @ 0x18011E33C (--1CSubView@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18011F910 (-InternalRelease@-$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 */

void __fastcall CZoom::~CZoom(CZoom *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 264);
  *v2 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign(v2);
  *((_QWORD *)this + 30) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 240);
  *((_QWORD *)this + 28) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 224);
  *((_QWORD *)this + 21) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 168);
  Microsoft::WRL::ComPtr<ISummaryViewProvider>::InternalRelease((char *)this + 160);
  *((_QWORD *)this + 18) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 144);
  *((_QWORD *)this + 16) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 128);
  *((_QWORD *)this + 14) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 112);
  *((_QWORD *)this + 12) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 96);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 9);
  *((_QWORD *)this + 7) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((char *)this + 56);
}
