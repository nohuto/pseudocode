/*
 * XREFs of ?_OnAccentChanged@CTileView@@AEAAX_N@Z @ 0x1802D63E0
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_cf56b4d0ce647e49af57956439ad505c_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_cf56b4d0ce647e49af57956439ad505c_@@@Z @ 0x1802CAD98 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_cf56b4d0ce647e49af57956439ad505c_@@@SimpleHashTable.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_3abbd89f0176bc3eb281ed3818608e58_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3abbd89f0176bc3eb281ed3818608e58_@@@Z @ 0x1802CB23C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_3abbd89f0176bc3eb281ed3818608e58_@@@SimpleHashTableHelpe.c)
 *     ?_LoadGlyphs@CViewSwitchButton@@AEAAJXZ @ 0x1802F0088 (-_LoadGlyphs@CViewSwitchButton@@AEAAJXZ.c)
 */

void __fastcall CTileView::_OnAccentChanged(CTileView *this, char a2)
{
  struct CGridContent *CurrentContent; // rax
  struct CGridContent *v4; // rax
  CViewSwitchButton *v5; // rcx
  char v6; // di
  CViewSwitchButton *v7; // rcx
  CTileView *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 1367) != a2 )
  {
    *((_BYTE *)this + 1367) = a2;
    if ( CTileView::_GetCurrentContent(this) )
    {
      v8 = this;
      CurrentContent = CTileView::_GetCurrentContent(this);
      SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_3abbd89f0176bc3eb281ed3818608e58_>(
        (__int64)CurrentContent + 192,
        (__int64)&v8);
      v8 = this;
      v4 = CTileView::_GetCurrentContent(this);
      SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_cf56b4d0ce647e49af57956439ad505c_>(
        (__int64)v4 + 216,
        (__int64)&v8);
      v5 = (CViewSwitchButton *)*((_QWORD *)this + 130);
      v6 = *((_BYTE *)this + 1367);
      if ( v5 )
      {
        if ( *((_QWORD *)this + 132) )
        {
          *((_BYTE *)v5 + 379) = v6;
          CViewSwitchButton::_LoadGlyphs(v5);
          v7 = (CViewSwitchButton *)*((_QWORD *)this + 132);
          *((_BYTE *)v7 + 379) = v6;
          CViewSwitchButton::_LoadGlyphs(v7);
        }
      }
    }
  }
}
