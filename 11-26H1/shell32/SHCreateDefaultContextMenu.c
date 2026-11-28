/*
 * XREFs of SHCreateDefaultContextMenu @ 0x180081580
 * Callers:
 *     SHELL32_SHCreateDefaultContextMenu @ 0x180081570 (SHELL32_SHCreateDefaultContextMenu.c)
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180175250 (-CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A68B0 (-GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801C21F0 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     ?GetUIObjectOf@CDelegateFolderBase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802A7B50 (-GetUIObjectOf@CDelegateFolderBase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC908 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18031C1F0 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FAF0 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE490 (-CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803DEDB0 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E7E20 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E8E10 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180400150 (-CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804005E0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18040C040 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180417750 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180430A90 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180447840 (-CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180448410 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18044D430 (-GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180473DC0 (-v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 *     ?GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18047EA60 (-GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPE.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180525A24 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1805A2170 (-_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHIL.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18008160C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180081C14 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800820D0 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 */

HRESULT __stdcall SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  int v6; // edi
  CDefFolderMenu *v7; // rax
  CDefFolderMenu *v9; // rax
  CDefFolderMenu *v10; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CDefFolderMenu *)operator new(0x578uLL);
  if ( v7 )
  {
    v9 = CDefFolderMenu::CDefFolderMenu(v7);
    v10 = v9;
    if ( v9 )
    {
      v6 = CDefFolderMenu::Initialize(v9, pdcm);
      if ( v6 >= 0 )
        v6 = QISearch(v10, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppv);
      CDefFolderMenu::Release(v10);
    }
  }
  return v6;
}
