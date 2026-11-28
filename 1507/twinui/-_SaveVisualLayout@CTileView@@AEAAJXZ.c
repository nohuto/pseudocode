/*
 * XREFs of ?_SaveVisualLayout@CTileView@@AEAAJXZ @ 0x1802D93E0
 * Callers:
 *     ?_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x18011C50C (-_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_d04cda6803be1832884f0983eef4c527_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d04cda6803be1832884f0983eef4c527_@@@Z @ 0x1802CAE14 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_d04cda6803be1832884f0983eef4c527_@@@SimpleHashTable.c)
 *     ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4 (-RemoveAll@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 */

__int64 __fastcall CTileView::_SaveVisualLayout(CTileView *this)
{
  struct CGridContent *CurrentContent; // rax
  CTileView *v4; // [rsp+30h] [rbp+8h] BYREF

  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 592);
  if ( CTileView::_GetCurrentContent(this) )
  {
    v4 = this;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_d04cda6803be1832884f0983eef4c527_>(
      (__int64)CurrentContent + 216,
      (__int64)&v4);
  }
  return 0LL;
}
