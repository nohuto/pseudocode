/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180080430
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005D76C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007FBF0 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080A38 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180161D84 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180196B60 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x180268488 (GenerateUserAssocChangeNotification.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z @ 0x1802C5480 (-SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802F1678 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x18041734C (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180417570 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 * Callees:
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180080510 (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode @ 0x1800805C8 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(
        const struct _GUID *a1,
        const struct _WIN32_FIND_DATAW *a2,
        struct IBindCtx **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  struct IBindCtx *v8; // rcx
  void *v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v12[2]; // [rsp+38h] [rbp-30h]

  *a3 = 0LL;
  v10 = 0LL;
  v7 = CreateFileSystemBindData(a1, &v10);
  if ( v7 >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(void *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v10 + 24LL))(v10, a2);
    v7 = BindCtx_SetMode(v6, v5, a3);
    if ( v7 >= 0 )
    {
      v8 = *a3;
      v11 = *(_OWORD *)L"File System Bind Data";
      v12[0] = *(_OWORD *)L"tem Bind Data";
      *(_OWORD *)((char *)v12 + 12) = *(_OWORD *)L"nd Data";
      ((void (__fastcall *)(struct IBindCtx *, __int128 *, void *))v8->lpVtbl->RegisterObjectParam)(v8, &v11, v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
