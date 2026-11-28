/*
 * XREFs of ?Create@?$BaseElementProxy@VCVirtualGridTileElementProxy@@VElementProxy@DirectUI@@@@SAPEAVCVirtualGridTileElementProxy@@PEAVElement@DirectUI@@@Z @ 0x1803057F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@?$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180305E60 (-Init@-$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@@UEAAXPEAVElement.c)
 */

DirectUI::ElementProxy *__fastcall BaseElementProxy<CVirtualGridTileElementProxy,DirectUI::ElementProxy>::Create(
        __int64 a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rbx

  v2 = (DirectUI::ElementProxy *)DirectUI::AccHAllocAndZero((DirectUI *)0x10);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &CVirtualGridTileElementProxy::`vftable';
    BaseElementProxy<CSubGroupLabelElementProxy,DirectUI::ElementProxy>::Init(v3, a1);
  }
  return v3;
}
