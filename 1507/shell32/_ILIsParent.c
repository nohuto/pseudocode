/*
 * XREFs of _ILIsParent @ 0x1800C871C
 * Callers:
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18008385C (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B0260 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILFindChild @ 0x1800BE020 (ILFindChild.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180259854 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802C46F8 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x180461A30 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180482B30 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050D520 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180511670 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FF04 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180587364 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

_WORD *__fastcall ILIsParent(_WORD *a1, _WORD *a2, int a3)
{
  size_t v3; // r13
  _WORD *v5; // r12
  _WORD *v6; // rsi
  __int64 v7; // rbp
  char *v8; // r14
  int v9; // ebp
  LPMALLOC v10; // rdi
  _WORD *v12; // rax
  LPMALLOC ppMalloc; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0LL;
  v5 = a1;
  if ( !a1 || !a2 )
    return 0LL;
  v6 = a2;
  while ( a1 && *a1 )
  {
    if ( !v6 || !*v6 )
      return 0LL;
    a1 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
    v6 = (_WORD *)((char *)v6 + (unsigned __int16)*v6);
  }
  if ( a3 )
  {
    if ( !v6 )
      return 0LL;
    if ( !*v6 )
      return 0LL;
    v12 = (_WORD *)((char *)v6 + (unsigned __int16)*v6);
    if ( v12 )
    {
      if ( *v12 )
        return 0LL;
    }
  }
  v7 = (unsigned int)((_DWORD)v6 - (_DWORD)a2);
  if ( (int)v7 + 2 < (unsigned int)v7 )
    return 0LL;
  v8 = (char *)CoTaskMemAlloc((unsigned int)(v7 + 2));
  if ( !v8 )
    return 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v8);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset_0(v8, 0, v3);
  memcpy_0(v8, a2, (unsigned int)v7);
  *(_WORD *)&v8[v7] = 0;
  ppMalloc = 0LL;
  v9 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
  if ( v9 >= 0 )
    v9 = SHCompareIDs(ppMalloc, 0x10000000LL, v8, v5, 0LL);
  v10 = ppMalloc;
  if ( ppMalloc )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v10->lpVtbl->Release)(v10);
  }
  CoTaskMemFree(v8);
  if ( v9 )
    return 0LL;
  return v6;
}
