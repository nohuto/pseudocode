/*
 * XREFs of ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180281300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18002F04C (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x1800F979C (-_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800F9D94 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800FA044 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 *     BindCtx_ContainsObject @ 0x18051B3C8 (BindCtx_ContainsObject.c)
 *     SHILCloneFirst @ 0x18051C21C (SHILCloneFirst.c)
 */

__int64 __fastcall CAppsFolder::Update(
        CAppsFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  unsigned __int16 *v8; // rbx
  CAppsFolder *v9; // rcx
  int ItemMode; // eax
  __int64 v11; // rcx
  int v12; // edi
  bool v13; // zf
  int ItemStringProperty; // eax
  int v15; // eax
  unsigned __int16 *v16; // rcx
  int v17; // eax
  int v18; // eax
  unsigned __int16 *v19; // r8
  _BYTE v21[80]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned __int16 *v23; // [rsp+D8h] [rbp+7Fh] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v21, (__int64)"AppsFolder_Update");
  v8 = 0LL;
  *a4 = 0LL;
  ItemMode = CAppsFolder::_GetItemMode(v9, a3, (enum APPITEM_MODE *)&v23);
  v12 = ItemMode;
  if ( ItemMode < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3CC,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)ItemMode);
  if ( v12 >= 0 )
  {
    v13 = (_DWORD)v23 == 1;
    v23 = 0LL;
    if ( v13 )
    {
      ItemStringProperty = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                             v11,
                             (__int64)a3,
                             (__int64)&PKEY_AppUserModel_ID,
                             (PWSTR *)&v23);
      v12 = ItemStringProperty;
      if ( ItemStringProperty < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D2,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)ItemStringProperty);
      if ( v12 >= 0 )
      {
        v15 = CAppsFolder::ParseDisplayName((CAppsFolder *)((char *)this - 16), 0LL, 0LL, v23, 0LL, a4, 0LL);
        v12 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3D5,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v15);
      }
      v16 = v23;
      v23 = 0LL;
    }
    else
    {
      v17 = SHILCloneFirst(a3, &v23);
      v12 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3DB,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v17);
      if ( v12 < 0 )
      {
        v8 = v23;
      }
      else
      {
        v18 = BindCtx_ContainsObject(a2, L"BindApplicationAsFolder");
        v19 = v23;
        if ( v18 )
          *((_DWORD *)CItemIDFactory<APPITEM,1397772353>::GetDataFromIDList(v23) + 1) = 2;
        *a4 = (struct _ITEMID_CHILD *)v19;
      }
      v16 = v8;
    }
    CoTaskMemFree(v16);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  return (unsigned int)v12;
}
