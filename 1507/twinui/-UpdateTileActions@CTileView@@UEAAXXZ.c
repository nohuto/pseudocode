/*
 * XREFs of ?UpdateTileActions@CTileView@@UEAAXXZ @ 0x1802D3150
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@Z @ 0x1802CAE90 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_dd00fb2c608cacbf51ba5d7cac680c17_@@@SimpleHashTable.c)
 */

void __fastcall CTileView::UpdateTileActions(CTileView *this)
{
  CTileView *v1; // rbx
  struct CGridContent *CurrentContent; // rax
  CTileView *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CTileView *)((char *)this - 32);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 32)) )
  {
    v3 = v1;
    CurrentContent = CTileView::_GetCurrentContent(v1);
    SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_dd00fb2c608cacbf51ba5d7cac680c17_>(
      (__int64)CurrentContent + 216,
      (__int64)&v3);
  }
}
