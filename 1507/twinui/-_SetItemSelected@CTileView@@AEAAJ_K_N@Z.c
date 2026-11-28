/*
 * XREFs of ?_SetItemSelected@CTileView@@AEAAJ_K_N@Z @ 0x1802D94C0
 * Callers:
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48 (--$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x1805479D4 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

__int64 __fastcall CTileView::_SetItemSelected(CTileView *this, int a2, bool a3)
{
  DirectUI::Element *v3; // rdi
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  int v9; // esi
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  __int64 v11; // rdx
  char v12; // r14
  int v13; // edx
  struct DirectUI::Element *v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v15 = 0LL;
  if ( CTileView::_GetCurrentContent(this) )
  {
    v16 = a2;
    CurrentContent = CTileView::_GetCurrentContent(this);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v16,
             &v15);
    v3 = v15;
    v9 = Item;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    if ( v3 )
    {
      v9 = DirectUI::Element::SetSelected(v3, a3);
      if ( v9 >= 0 )
      {
        v10 = (void (__fastcall ***)(_QWORD, __int64))element_interface_cast<IDimmableElement>((__int64)v3);
        if ( v10 )
        {
          if ( !*((_BYTE *)this + 1362) || a3 || (v12 = 1, (*((_BYTE *)this + 1380) & 1) != 0) )
            v12 = 0;
          LOBYTE(v11) = v12;
          (**v10)(v10, v11);
        }
        if ( *((_BYTE *)this + 1368) )
        {
          v13 = 20010;
          if ( !a3 )
            v13 = 20011;
          DUI_UiaRaiseAutomationEvent(v3, v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}
