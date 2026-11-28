/*
 * XREFs of ?InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ @ 0x18043D8A8
 * Callers:
 *     ?_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804349E8 (-_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802C549C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CB924 (--$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVEl.c)
 *     ?_Assign@?$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x1804396DC (-_Assign@-$CSafeElementPtrBase@VTouchEdit2@DirectUI@@@@IEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIUNCAutoCompleteList::InitializeComponents(DirectUI::TouchScrollViewer **this)
{
  __int64 v2; // rdi
  DirectUI::TouchScrollViewer *v3; // r14
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // r15
  int VScrollbar; // esi
  DirectUI::Element *v8; // rax
  int Active; // eax
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  __int64 v12; // rbp
  _DWORD *v13; // rbx
  DirectUI::Element *v14; // rbx
  int v15; // eax
  struct DirectUI::Element *v17; // [rsp+60h] [rbp+8h] BYREF
  DirectUI::Value *v18; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (DirectUI::TouchScrollViewer *)(this + 24);
  if ( !this )
    v3 = 0LL;
  v4 = StrToID(L"Suggestions");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
  v6 = (DirectUI::Element *)element_cast<DirectUI::ItemList>((__int64)Descendent);
  VScrollbar = -2147467259;
  if ( !*((_DWORD *)this + 56) )
  {
    CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)(this + 25));
    this[27] = v3;
    VScrollbar = CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign((__int64)(this + 25), v6);
    if ( VScrollbar < 0 )
      this[27] = 0LL;
  }
  if ( VScrollbar >= 0 )
  {
    v8 = FindDescendentElement<DirectUI::TouchScrollViewer>((struct DirectUI::Element *)this);
    VScrollbar = CSafeElementPtr<DirectUI::ScrollBar>::Assign((__int64)(this + 29), v8);
    if ( VScrollbar >= 0 )
    {
      VScrollbar = DirectUI::TouchScrollViewer::GetVScrollbar(this[30], &v17);
      if ( VScrollbar >= 0 )
      {
        Active = DirectUI::Element::GetActive(v17);
        DirectUI::Element::SetActive(v17, Active | 4);
        v18 = 0LL;
        Children = (_DWORD *)DirectUI::Element::GetChildren(v17, &v18);
        v11 = Children;
        if ( Children )
        {
          VScrollbar = 0;
          if ( (*Children & 0xFFFFFFF) != 0 )
          {
            v12 = *Children & 0xFFFFFFF;
            do
            {
              if ( (*v11 & 0x10000000) != 0 )
                v13 = (_DWORD *)*((_QWORD *)v11 + 1);
              else
                v13 = v11 + 2;
              v14 = *(DirectUI::Element **)&v13[v2];
              v15 = DirectUI::Element::GetActive(v14);
              DirectUI::Element::SetActive(v14, v15 | 4);
              v2 += 2LL;
              --v12;
            }
            while ( v12 );
          }
        }
        else
        {
          VScrollbar = -2147467259;
        }
        CValuePtr::Release(&v18);
      }
    }
  }
  return (unsigned int)VScrollbar;
}
