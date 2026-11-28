/*
 * XREFs of ?HideCachedContent@CSubView@@QEAAXXZ @ 0x1802DCC2C
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC (-_OnPagerManipulationCompleted@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_47f403f7d5d7e7b32eb656b1798de260_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_47f403f7d5d7e7b32eb656b1798de260_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DC17C (--$s_EnumAdaptor@V_lambda_47f403f7d5d7e7b32eb656b1798de260_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

void __fastcall CSubView::HideCachedContent(CSubView *this)
{
  DirectUI::Element *v2; // rcx
  CGridContent *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    DirectUI::Element::SetVisible(v2, 0);
    v3 = element_cast<CGridContent>(*((CGridContent **)this + 29));
    v4 = 1;
    if ( *((_QWORD *)v3 + 29) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *((_DWORD *)v3 + 55) )
          break;
        v6 = *((_QWORD *)v3 + 29) + 16LL * v5;
        if ( *(_DWORD *)v6 == 1 )
          v4 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_47f403f7d5d7e7b32eb656b1798de260_>(
                 (__int64)&v7,
                 v6 + 4,
                 (__int64 *)(v6 + 8));
        ++v5;
      }
      while ( v4 );
    }
  }
}
