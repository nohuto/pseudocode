/*
 * XREFs of ?DoMethod@CGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180357440
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?DoMethod@?$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x18035729C (-DoMethod@-$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z.c)
 */

int __fastcall CGridTileElementProxy::DoMethod(DirectUI::Element **this, int a2, char *a3)
{
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v5; // rax
  __int64 v6; // rdi

  if ( a2 != 5 )
    return BaseElementProxy<CGridTileElementProxy,DirectUI::ElementProxy>::DoMethod(
             (DirectUI::ElementProxy *)this,
             a2,
             (unsigned int *)a3);
  Root = DirectUI::Element::GetRoot(this[1]);
  v5 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
  DirectUI::HWNDElement::ShowUIState(v5, 0, 1);
  v6 = element_interface_cast<IGridElement>((__int64)this[1]);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
}
