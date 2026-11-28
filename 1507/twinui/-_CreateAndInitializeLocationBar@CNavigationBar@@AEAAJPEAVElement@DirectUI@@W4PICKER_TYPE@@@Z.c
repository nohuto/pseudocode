/*
 * XREFs of ?_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z @ 0x180442034
 * Callers:
 *     ?_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x1804424AC (-_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_F.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$IsSubclassOf@VUILocationBar@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180440920 (--$IsSubclassOf@VUILocationBar@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CNavigationBar::_CreateAndInitializeLocationBar(__int64 a1, struct DirectUI::Element *a2, int a3)
{
  DirectUI::Element *v6; // rdi
  int v7; // ebx
  DirectUI::Element *v8; // rbp
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  struct DirectUI::Element *v23; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = CDUIResourceManager::CreateElement((CDUIResourceManager *)g_resmgrPickerDUI, L"locationbar", 0LL, a2, 0LL, &v23);
  if ( v7 < 0 )
  {
LABEL_8:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_9;
  }
  v8 = v23;
  if ( v23 )
  {
    if ( (unsigned int)IsSubclassOf<UILocationBar>((__int64)v23) )
      v6 = v8;
    v8 = v23;
  }
  if ( !v6 )
  {
    v7 = -2147467259;
    DirectUI::Element::Destroy(v8, 1);
    goto LABEL_8;
  }
LABEL_9:
  if ( a1 )
    v9 = a1 + 40;
  else
    v9 = 0LL;
  v7 = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener(a1 + 72, v6, v9);
  if ( v7 < 0 )
    goto LABEL_21;
  v10 = StrToID(L"LabelContainer");
  Descendent = DirectUI::Element::FindDescendent(v6, v10);
  v7 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 152, Descendent);
  if ( v7 < 0 )
    goto LABEL_21;
  v12 = StrToID(L"ScopeTitleWrapper");
  v13 = DirectUI::Element::FindDescendent(v6, v12);
  v7 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 280, v13);
  if ( v7 < 0 )
    goto LABEL_21;
  v14 = StrToID(L"ScopeTitle");
  v15 = DirectUI::Element::FindDescendent(v6, v14);
  v7 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 104, v15);
  if ( v7 < 0 )
    goto LABEL_21;
  v16 = *(DirectUI::Element **)(a1 + 112);
  v17 = StrToID(L"ScopeText");
  v18 = DirectUI::Element::FindDescendent(v16, v17);
  v7 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 120, v18);
  if ( v7 < 0 )
    goto LABEL_21;
  v19 = *(DirectUI::Element **)(a1 + 112);
  v20 = StrToID(L"ScopeGlyph");
  v21 = DirectUI::Element::FindDescendent(v19, v20);
  v7 = CSafeElementPtr<DirectUI::Element>::Assign(a1 + 136, v21);
  if ( v7 < 0 )
    goto LABEL_21;
  if ( a3 == 3 )
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 112), 0);
  v7 = DirectUI::Element::Add(a2, v6);
  if ( v7 < 0 )
LABEL_21:
    DirectUI::Element::Destroy(v6, 0);
  return (unsigned int)v7;
}
