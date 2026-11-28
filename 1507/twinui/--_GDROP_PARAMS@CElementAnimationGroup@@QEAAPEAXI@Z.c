/*
 * XREFs of ??_GDROP_PARAMS@CElementAnimationGroup@@QEAAPEAXI@Z @ 0x1802FD698
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 *     ?AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@0HHUtagPOINT@@PEBUCRect@Geometry@@@Z @ 0x1802FD7F0 (-AddDrop@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Direc.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?DestroyDeep@?$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V?$DoubleAllocationPolicy@PEAUClipRectWithElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802DE8CC (-DestroyDeep@-$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V-$DoubleAllocationPolicy@PEAU.c)
 */

CElementAnimationGroup::DROP_PARAMS *__fastcall CElementAnimationGroup::DROP_PARAMS::`scalar deleting destructor'(
        CElementAnimationGroup::DROP_PARAMS *this,
        void *a2)
{
  DirectUI *v2; // rdi
  void *v4; // rdx
  DirectUI *v5; // rcx

  v2 = (DirectUI *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      *((_QWORD *)this + 2),
      a2);
    DirectUI::HFree(v2, v4);
  }
  v5 = (DirectUI *)*((_QWORD *)this + 3);
  if ( v5 )
    DirectUI::DynamicArrayBase<DirectUI::ClipRectWithElement *,DirectUI::DoubleAllocationPolicy<DirectUI::ClipRectWithElement *>,1,0>::DestroyDeep(
      v5,
      a2);
  *(_QWORD *)this = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this);
  operator delete(this);
  return this;
}
