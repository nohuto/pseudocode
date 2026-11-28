/*
 * XREFs of ?_UpdateFocusForSemanticSwitch@CTileView@@AEAAXXZ @ 0x1802DA8CC
 * Callers:
 *     ?UpdateFocusedTileForSwapVisualsSummaryGrid@CTileView@@UEAAXI@Z @ 0x1802D2C50 (-UpdateFocusedTileForSwapVisualsSummaryGrid@CTileView@@UEAAXI@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_6b2f261d21cb7dc685028dab8c3216e9_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_6b2f261d21cb7dc685028dab8c3216e9_@@@Z @ 0x1802CABA8 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_6b2f261d21cb7dc685028dab8c3216e9_@@@SimpleHashTable.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_0b2a1f5df1c2caaf205364949d59d65d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_0b2a1f5df1c2caaf205364949d59d65d_@@@Z @ 0x1802CB12C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_0b2a1f5df1c2caaf205364949d59d65d_@@@SimpleHashTableHelpe.c)
 */

void __fastcall CTileView::_UpdateFocusForSemanticSwitch(CTileView *this)
{
  struct CGridContent *CurrentContent; // rax
  struct CGridContent *v3; // rax
  DirectUI::Element *v4; // rcx
  CTileView *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL) && CTileView::_GetCurrentContent(this) )
  {
    v5 = this;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_0b2a1f5df1c2caaf205364949d59d65d_>(
      (__int64)CurrentContent + 192,
      (__int64)&v5);
    v5 = this;
    v3 = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_6b2f261d21cb7dc685028dab8c3216e9_>(
      (__int64)v3 + 216,
      (__int64)&v5);
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  if ( v4 )
  {
    if ( DirectUI::Element::GetKeyWithin(v4) )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 2) + 88LL))((char *)this + 16);
  }
}
