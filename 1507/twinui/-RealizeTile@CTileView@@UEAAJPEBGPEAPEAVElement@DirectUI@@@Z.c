/*
 * XREFs of ?RealizeTile@CTileView@@UEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1802D10D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::RealizeTile(CTileView *this, const unsigned __int16 *a2, struct DirectUI::Element **a3)
{
  int Item; // ebx
  struct CGridContent *CurrentContent; // rax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  Item = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 32) + 24LL))(
           *((_QWORD *)this + 32),
           a2,
           &v8);
  if ( Item >= 0 )
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 88LL))(*((_QWORD *)this + 28), v8);
    if ( Item >= 0 )
    {
      if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 16)) )
      {
        CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 16));
        Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 (__int64)CurrentContent + 216,
                 (__int64)&v8,
                 a3);
        if ( !*a3 )
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Item;
}
