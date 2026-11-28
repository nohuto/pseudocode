/*
 * XREFs of ?LayerTile@CTileView@@UEAAXI_N@Z @ 0x1802CF3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileView::LayerTile(CTileView *this, int a2, char a3)
{
  CTileView *v4; // rbx
  CGridContent *CurrentContent; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  if ( (*((_DWORD *)this + 50) & 0x100) != 0 )
  {
    v4 = (CTileView *)((char *)this - 8);
    CurrentContent = element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39)
                                                                 + 232LL));
    if ( !CurrentContent )
      CurrentContent = CTileView::_GetCurrentContent(v4);
    if ( CTileView::_GetCurrentContent(v4)
      && (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)CurrentContent + 216,
                (__int64)&v9,
                &v8) >= 0
      && v8 )
    {
      v6 = element_interface_cast<IGridElement>(v8);
      if ( v6 )
      {
        LOBYTE(v7) = a3;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 176LL))(v6, v7);
      }
    }
  }
}
