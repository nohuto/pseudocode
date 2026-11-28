/*
 * XREFs of ?GetTileBitmapFromAppID@CTileView@@UEAAJPEBGPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z @ 0x1802CE9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridCapture@@@@YAPEAUIGridCapture@@PEAVElement@DirectUI@@@Z @ 0x1802CBDAC (--$element_interface_cast@UIGridCapture@@@@YAPEAUIGridCapture@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::GetTileBitmapFromAppID(
        CTileView *this,
        const unsigned __int16 *a2,
        HBITMAP *a3,
        struct tagRECT *a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbp
  int v9; // edi
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  __int64 (__fastcall ***v12)(_QWORD); // rax
  __int64 (__fastcall ***v13)(_QWORD); // rsi
  DirectUI::Element *v14; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v17[7]; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 33);
  v6 = 0LL;
  v17[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, char *))(*(_QWORD *)v4 + 24LL))(v4, a2, &v18);
  if ( v9 < 0 )
    goto LABEL_10;
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v18,
             v17);
    v6 = v17[0];
    v9 = Item;
  }
  if ( v9 < 0 )
    goto LABEL_10;
  v12 = (__int64 (__fastcall ***)(_QWORD))element_interface_cast<IGridCapture>(v6);
  v13 = v12;
  if ( !v12
    || !(**v12)(v12)
    || (v14 = (DirectUI::Element *)(**v13)(v13),
        DisplayNode = DirectUI::Element::GetDisplayNode(v14),
        !(unsigned int)GetGadgetBitmap(DisplayNode, a3, a4)) )
  {
    v9 = -2147467259;
  }
  if ( v9 < 0 )
LABEL_10:
    *a3 = 0LL;
  return (unsigned int)v9;
}
