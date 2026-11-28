/*
 * XREFs of ??$HDelete@UClipRectWithElement@DirectUI@@@DirectUI@@YAXPEAUClipRectWithElement@0@@Z @ 0x1802DE69C
 * Callers:
 *     ?GetClippingRect@CGridTower@@QEAAXPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180149108 (-GetClippingRect@CGridTower@@QEAAXPEAV-$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@Dire.c)
 *     ?DestroyDeep@?$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V?$DoubleAllocationPolicy@PEAUClipRectWithElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802DE8CC (-DestroyDeep@-$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V-$DoubleAllocationPolicy@PEAU.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClipRectWithElement>(DirectUI *this)
{
  _QWORD *v2; // rcx
  void *v3; // rdx

  v2 = (_QWORD *)((char *)this + 40);
  *v2 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
  DirectUI::HFree(this, v3);
}
