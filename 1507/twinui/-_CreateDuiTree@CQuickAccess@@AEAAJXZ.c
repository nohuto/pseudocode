/*
 * XREFs of ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C
 * Callers:
 *     ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390 (-Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802C549C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$IsSubclassOf@VUIQuickAccess@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180438A44 (--$IsSubclassOf@VUIQuickAccess@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180438B10 (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 *     ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C (-Assign@-$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 *     ?_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@Z @ 0x180439718 (-_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@.c)
 *     ?_HasAnyApps@CQuickAccess@@AEAA_NXZ @ 0x180439D68 (-_HasAnyApps@CQuickAccess@@AEAA_NXZ.c)
 *     ?_PopulateDuiAppLists@CQuickAccess@@AEAAJXZ @ 0x18043A05C (-_PopulateDuiAppLists@CQuickAccess@@AEAAJXZ.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18052226C (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQuickAccess::_CreateDuiTree(CQuickAccess *this)
{
  int v2; // ecx
  int v3; // ecx
  const unsigned __int16 *v4; // rdx
  int v5; // edi
  DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // r15
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  __int64 v19; // rax
  WrlIDuiBehaviorImpl *v20; // r14
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  struct DirectUI::Element *v24; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+40h] BYREF
  struct DirectUI::Element *v26; // [rsp+90h] [rbp+48h] BYREF
  WrlIDuiBehaviorImpl *v27; // [rsp+98h] [rbp+50h] BYREF

  v2 = *((_DWORD *)this + 16);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      v4 = L"quickaccessroot.applist";
      goto LABEL_7;
    }
    if ( v3 == 1 )
    {
      v4 = L"quickaccessroot.applistonly";
      goto LABEL_7;
    }
  }
  v4 = L"quickaccessroot.normal";
LABEL_7:
  v5 = CDUIResourceManager::CreateElement((CDUIResourceManager *)g_resmgrPickerDUI, v4, 0LL, 0LL, &v25, &v26);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = v26;
  v7 = 0LL;
  if ( v26 )
  {
    if ( (unsigned int)IsSubclassOf<UIQuickAccess>((__int64)v26) )
      v7 = v6;
    v6 = v26;
  }
  if ( v7 )
  {
    v5 = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)this + 96, v7, (__int64)this + 32);
    if ( v5 < 0 )
    {
LABEL_49:
      DirectUI::Element::EndDefer(v7, v25);
      return (unsigned int)v5;
    }
    if ( *((_DWORD *)this + 16) == 2 )
      goto LABEL_34;
    v8 = (DirectUI::Element *)*((_QWORD *)this + 13);
    v9 = StrToID(L"TopLevelScopesSection");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v11 = element_cast<DirectUI::ItemList>((__int64)Descendent);
    v5 = CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)this + 192, v11);
    if ( v5 < 0 )
      goto LABEL_49;
    v5 = CQuickAccess::_CreateAppTileForLocation((__int64)this, 0, &v24);
    if ( v5 < 0 )
      goto LABEL_49;
    v5 = DirectUI::Element::Add(*((DirectUI::Element **)this + 25), v24);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(v24, 0);
      goto LABEL_49;
    }
    if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
    {
      v5 = CQuickAccess::_CreateAppTileForLocation((__int64)this, 1, &v24);
      if ( v5 < 0 )
        goto LABEL_49;
      v5 = DirectUI::Element::Add(*((DirectUI::Element **)this + 25), v24);
      if ( v5 >= 0 )
      {
LABEL_26:
        if ( (unsigned __int8)IsHomeGroupAvailable() )
        {
          v5 = CQuickAccess::_CreateAppTileForLocation((__int64)this, 2, &v24);
          if ( v5 < 0 )
            goto LABEL_49;
          v5 = DirectUI::Element::Add(*((DirectUI::Element **)this + 25), v24);
          if ( v5 >= 0 )
            goto LABEL_31;
          DirectUI::Element::Destroy(v24, 0);
        }
        if ( v5 < 0 )
          goto LABEL_49;
LABEL_31:
        v5 = CQuickAccess::_CreateAppTileForLocation((__int64)this, 3, &v24);
        if ( v5 < 0 )
          goto LABEL_49;
        v5 = DirectUI::Element::Add(*((DirectUI::Element **)this + 25), v24);
        if ( v5 >= 0 )
        {
LABEL_35:
          if ( *((_QWORD *)this + 11) )
          {
            v12 = (DirectUI::Element *)*((_QWORD *)this + 13);
            v13 = StrToID(L"PinnedAppsSection");
            v14 = DirectUI::Element::FindDescendent(v12, v13);
            v15 = element_cast<DirectUI::ItemList>((__int64)v14);
            v5 = CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)this + 208, v15);
            if ( v5 >= 0 )
            {
              v16 = (DirectUI::Element *)*((_QWORD *)this + 13);
              v17 = StrToID(L"UnpinnedAppsSection");
              v18 = DirectUI::Element::FindDescendent(v16, v17);
              v19 = element_cast<DirectUI::ItemList>((__int64)v18);
              v5 = CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)this + 224, v19);
              if ( v5 >= 0 )
              {
                v5 = CQuickAccess::_PopulateDuiAppLists(this);
                if ( v5 >= 0 )
                {
                  LODWORD(v24) = 1;
                  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
                    &v27,
                    (int *)&v24);
                  v20 = v27;
                  if ( v27 )
                  {
                    *((_QWORD *)v27 + 3) = *((_QWORD *)this + 27);
                    v5 = (*(__int64 (__fastcall **)(_QWORD, WrlIDuiBehaviorImpl *))(**((_QWORD **)this + 13) + 176LL))(
                           *((_QWORD *)this + 13),
                           v20);
                  }
                  else
                  {
                    v5 = -2147024882;
                  }
                  if ( v20 )
                  {
                    v27 = 0LL;
                    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v20 + 16LL))(v20);
                  }
                  if ( v5 >= 0 && !CQuickAccess::_HasAnyApps(this) )
                  {
                    v21 = StrToID(L"JumpListSeparator");
                    v22 = DirectUI::Element::FindDescendent(v7, v21);
                    if ( v22 )
                      v5 = DirectUI::Element::SetLayoutPos(v22, -3);
                    else
                      v5 = -2147467259;
                  }
                }
              }
            }
          }
          goto LABEL_49;
        }
        DirectUI::Element::Destroy(v24, 0);
LABEL_34:
        if ( v5 < 0 )
          goto LABEL_49;
        goto LABEL_35;
      }
      DirectUI::Element::Destroy(v24, 0);
    }
    if ( v5 < 0 )
      goto LABEL_49;
    goto LABEL_26;
  }
  v5 = -2147467259;
  DirectUI::Element::Destroy(v6, 1);
  return (unsigned int)v5;
}
