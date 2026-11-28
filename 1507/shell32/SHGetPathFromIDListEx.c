/*
 * XREFs of SHGetPathFromIDListEx @ 0x1800A6E40
 * Callers:
 *     SHGetPathFromIDListW @ 0x1800A6E20 (SHGetPathFromIDListW.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CFCC8 (-_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F6F7C (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqualByPath @ 0x1800F7888 (ILIsEqualByPath.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18012C310 (-OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x180141654 (-_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x1801F6DD8 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     SHGetPathFromIDListA @ 0x18020E500 (SHGetPathFromIDListA.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x180235920 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ILIsParentByPath @ 0x18024A8E4 (ILIsParentByPath.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024BF14 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024FFB4 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180250198 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x18025046C (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180250554 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180250B6C (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180250E74 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180251D9C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180252210 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802775EC (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802B8CC8 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802B9DF0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BA780 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1802C218C (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C82B0 (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802C9094 (-OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802C97B0 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     CreateBrfStgFromIDList @ 0x1802CA32C (CreateBrfStgFromIDList.c)
 *     ShellExecCommandFile @ 0x180309414 (ShellExecCommandFile.c)
 *     HIDA_FillFindData @ 0x180329674 (HIDA_FillFindData.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18034E780 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180350250 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x18035B5B4 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x18039B770 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180415010 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426F8C (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x180461518 (-GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180463EC8 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804A1530 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A2D9C (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804FDF60 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x18052E194 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18052EE60 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180536120 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805386AC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18059DAC0 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180015C8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  char v4; // r14
  DWORD v5; // edi
  PWSTR v6; // r13
  LPCITEMIDLIST v7; // rsi
  BOOL v8; // r12d
  HRESULT v9; // eax
  HRESULT v10; // ebx
  _WORD *p_cb; // rdx
  unsigned int v12; // r8d
  unsigned __int16 v13; // ax
  size_t v14; // r15
  _WORD *v15; // r14
  size_t v16; // r13
  unsigned __int16 v17; // ax
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  int ClassID; // r15d
  __int64 v21; // rax
  int v22; // eax
  USHORT cb; // ax
  const ITEMIDLIST *i; // r14
  IShellFolder *v25; // rdi
  char *v27; // rax
  bool IsFilePlaceholder; // si
  HRESULT v29; // [rsp+38h] [rbp-D0h]
  IShellFolder *psfParent; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidla; // [rsp+58h] [rbp-B0h] BYREF
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-A8h] BYREF
  LPWSTR pszBuf[2]; // [rsp+68h] [rbp-A0h] BYREF
  STRRET pstr; // [rsp+78h] [rbp-90h] BYREF

  v4 = uOpts;
  v5 = cchPath;
  pszBuf[0] = pszPath;
  v6 = pszPath;
  v7 = pidl;
  if ( !cchPath )
    return 0;
  v8 = 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  v9 = CoInitializeEx(0LL, 6u);
  v29 = v9;
  if ( v9 == 1 )
  {
    v10 = 0;
    v29 = 0;
    goto LABEL_5;
  }
  if ( v9 == -2147417850 )
  {
    v9 = CoInitializeEx(0LL, 4u);
    if ( v9 == 1 )
    {
      v10 = 0;
      v29 = 0;
      goto LABEL_5;
    }
    if ( v9 == -2147417850 )
      v9 = 1;
    v29 = v9;
  }
  v10 = v9;
LABEL_5:
  if ( v7->mkid.cb )
  {
    psfParent = 0LL;
    p_cb = &v7->mkid.cb;
    pidla = 0LL;
    v12 = 2;
    do
    {
      v13 = *p_cb;
      if ( !*p_cb )
        break;
      v12 += v13;
      p_cb = (_WORD *)((char *)p_cb + v13);
    }
    while ( p_cb );
    v14 = v12;
    v15 = CoTaskMemAlloc(v12);
    if ( v15 )
    {
      v16 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v16 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v15, 0, v16);
      memcpy_0(v15, v7, v14);
      if ( *v15 )
      {
        v17 = *v15;
        v18 = v15;
        do
        {
          v19 = v18;
          v18 = (_WORD *)((char *)v18 + v17);
          v17 = *v18;
        }
        while ( *v18 );
        *v19 = 0;
      }
      psfParent = 0LL;
      ClassID = STORAGE_SHGetDesktopFolderWorker(&v33);
      if ( ClassID >= 0 )
      {
        v21 = *(_QWORD *)v33;
        if ( *v15 )
          v22 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, IShellFolder **))(v21 + 40))(
                  v33,
                  v15,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psfParent);
        else
          v22 = (*(__int64 (__fastcall **)(__int64, GUID *, IShellFolder **))v21)(
                  v33,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psfParent);
        ClassID = v22;
        if ( v22 >= 0 && !psfParent )
          ClassID = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      CoTaskMemFree(v15);
      if ( ClassID >= 0 )
      {
        cb = v7->mkid.cb;
        for ( i = v7; v7->mkid.cb; cb = v7->mkid.cb )
        {
          i = v7;
          v7 = (LPCITEMIDLIST)((char *)v7 + cb);
        }
        v10 = v29;
        v6 = pszBuf[0];
        pidla = i;
LABEL_27:
        if ( ClassID >= 0 )
        {
          v25 = psfParent;
          *v6 = 0;
          ClassID = ((__int64 (__fastcall *)(IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))v25->lpVtbl->GetDisplayNameOf)(
                      v25,
                      i,
                      0x8000LL,
                      &pstr);
          if ( ClassID >= 0 )
            ClassID = StrRetToBufW(&pstr, i, v6, cchPath);
          if ( ClassID < 0 )
          {
            v4 = uOpts;
          }
          else
          {
            LODWORD(v33) = 0x40000000;
            v4 = uOpts;
            ClassID = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))psfParent->lpVtbl->GetAttributesOf)(
                        psfParent,
                        1LL,
                        &pidla,
                        &v33);
            if ( ClassID >= 0 && (v33 & 0x40000000) == 0 )
            {
              if ( (uOpts & 0x1000000) == 0
                || SHCreateItemWithParent(
                     0LL,
                     psfParent,
                     pidla,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)pszBuf) < 0
                || (IsFilePlaceholder = IShellItem_IsFilePlaceholder((struct IShellItem *)pszBuf[0]),
                    (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)pszBuf[0] + 16LL))(pszBuf[0]),
                    !IsFilePlaceholder) )
              {
                if ( (uOpts & 2) == 0 )
                  goto LABEL_45;
                ClassID = IUnknown_GetClassID(psfParent, pszBuf);
                if ( ClassID < 0 )
                  goto LABEL_45;
                v27 = (char *)pszBuf[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
                if ( pszBuf[0] == *(LPWSTR *)&CLSID_NetworkServer.Data1 )
                  v27 = (char *)pszBuf[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
                if ( v27 )
                {
LABEL_45:
                  ClassID = -2147467259;
                  *v6 = 0;
                }
              }
            }
          }
          ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
          v10 = v29;
          v5 = cchPath;
          goto LABEL_34;
        }
        goto LABEL_36;
      }
      v10 = v29;
      v6 = pszBuf[0];
    }
    else
    {
      ClassID = -2147024882;
    }
    i = pidla;
    goto LABEL_27;
  }
  ClassID = SHGetFolderPathEx(&FOLDERID_Desktop, 0LL, 0LL, v6, v5);
  if ( ClassID != 1 )
  {
LABEL_34:
    if ( ClassID >= 0 && (v4 & 1) != 0 )
    {
      if ( GetShortPathNameW(v6, (LPWSTR)&pstr, 0x104u) )
      {
        ClassID = StringCchCopyW((char *)v6, v5, (char *)&pstr);
        if ( ClassID < 0 )
          *v6 = 0;
      }
    }
    goto LABEL_36;
  }
  ClassID = -2147467259;
LABEL_36:
  if ( !v10 )
    CoUninitialize();
  LOBYTE(v8) = ClassID >= 0;
  return v8;
}
