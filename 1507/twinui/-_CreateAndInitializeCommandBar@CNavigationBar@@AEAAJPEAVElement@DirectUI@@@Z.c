/*
 * XREFs of ?_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180441EB0
 * Callers:
 *     ?_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x1804424AC (-_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_F.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z @ 0x18028CBE8 (--$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C (-Assign@-$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 *     ??$Picker_ParserCreateElement@VUICommandBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUICommandBar@@@Z @ 0x1804409F4 (--$Picker_ParserCreateElement@VUICommandBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIComman.c)
 *     ?_InitializeSortOrderDropdown@CNavigationBar@@AEAAJXZ @ 0x18044252C (-_InitializeSortOrderDropdown@CNavigationBar@@AEAAJXZ.c)
 */

int __fastcall CNavigationBar::_CreateAndInitializeCommandBar(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DirectUI::Element *Descendent; // rsi
  int result; // eax
  struct HGADGET__ *DisplayNode; // rax
  char *v10; // r8
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rax

  v4 = StrToID(L"Content");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( !Descendent )
    return -2147418113;
  result = Picker_ParserCreateElement<UICommandBar>(v6, v5, Descendent);
  if ( result >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(0LL);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v10 = this ? (char *)(this + 5) : 0LL;
    result = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)(this + 25), 0LL, (__int64)v10);
    if ( result >= 0 )
    {
      v11 = StrToID(L"UpButton");
      v12 = DirectUI::Element::FindDescendent(0LL, v11);
      result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 29), v12);
      if ( result >= 0 )
      {
        v13 = StrToID(L"SelectAllButton");
        v14 = DirectUI::Element::FindDescendent(0LL, v13);
        result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 31), v14);
        if ( result >= 0 )
        {
          if ( ((_BYTE)this[7] & 1) != 0 )
            result = DirectUI::Element::SetLayoutPos(this[32], -3);
          if ( result >= 0 )
          {
            v15 = StrToID(L"SortOrder");
            v16 = DirectUI::Element::FindDescendent(0LL, v15);
            v17 = element_cast<DirectUI::TouchSelect>((__int64)v16);
            result = CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)(this + 33), v17);
            if ( result >= 0 )
            {
              result = CNavigationBar::_InitializeSortOrderDropdown((CNavigationBar *)this);
              if ( result >= 0 )
                return DirectUI::Element::Insert(Descendent, 0LL, 0);
            }
          }
        }
      }
    }
  }
  return result;
}
