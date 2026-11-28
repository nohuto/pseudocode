/*
 * XREFs of ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18010C24C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AssocGetDetailsOfPropKey @ 0x180217A90 (AssocGetDetailsOfPropKey.c)
 *     SHGetComputerDisplayName @ 0x18024E050 (SHGetComputerDisplayName.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18030440C (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180304CB4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180305020 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803055F4 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180305B9C (-_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@.c)
 *     ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x180305FF4 (-_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x1803064AC (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 *     SkipServerSlashes @ 0x1804EA480 (SkipServerSlashes.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1804F301C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     StealVariantFromPropVariant @ 0x1805562BC (StealVariantFromPropVariant.c)
 */

__int64 __fastcall CNetFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int DetailsOfPropKey; // ebx
  const ITEMIDLIST *v9; // rdx
  const PROPERTYKEY *v10; // r8
  VARIANT *v11; // r9
  const struct IDNETRESOURCE *v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // r9d
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  BOOL IsUNCServerShareW; // eax
  SHORT v22; // ax
  __int64 v23; // rcx
  __int16 v24; // r10
  __int64 v25; // rcx
  CNetFolder *v26; // rcx
  UINT v27; // edx
  __int64 v28; // rcx
  unsigned int v29; // r8d
  WCHAR *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // r9d
  int Error; // eax
  __int64 v41; // rcx
  unsigned int v42; // r9d
  __int64 v43; // rcx
  _DWORD *v44; // r10
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rcx
  unsigned int v48; // r9d
  __int64 v49; // rdx
  char *v50; // rax
  const unsigned __int16 *v51; // rax
  unsigned __int16 *v52; // rsi
  __int64 v53; // rcx
  unsigned int *v54; // r9
  unsigned int *v55; // r8
  __int64 v56; // rcx
  const struct _tagpropertykey *v57; // rcx
  unsigned int v58; // r10d
  int v59; // eax
  SHORT v60; // ax
  __int64 v61; // rcx
  VARTYPE v62; // r10
  __int64 v64; // rcx
  ULONGLONG v65; // rcx
  int v66; // eax
  LONGLONG QuadPart; // rcx
  int v68; // eax
  char v69; // cl
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // r9d
  LONG v74; // r9d
  BOOL *pfFoundPropKey; // [rsp+20h] [rbp-E0h]
  BOOL v77[2]; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-B8h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR DirectoryName[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+490h] [rbp+390h] BYREF
  struct _NETRESOURCEW pv[44]; // [rsp+6A0h] [rbp+5A0h] BYREF

  DetailsOfPropKey = -2147467263;
  v12 = CNetFolder::_IsValidID(a2);
  if ( !v12 )
    return (unsigned int)DetailsOfPropKey;
  DetailsOfPropKey = AssocGetDetailsOfPropKey((IShellFolder *)(this & -(__int64)(this != 48)), v9, v10, v11, v77);
  if ( DetailsOfPropKey >= 0 || v77[0] )
    return (unsigned int)DetailsOfPropKey;
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_NetworkResource) )
  {
    DetailsOfPropKey = CNetFolder::_GetNetResource((CNetFolder *)(this - 48), v12, pv, v14);
    if ( DetailsOfPropKey >= 0 )
    {
      DetailsOfPropKey = InitVariantFromBuffer(pv, 0x850u, a4);
      if ( DetailsOfPropKey >= 0 )
      {
        v15 = *(_QWORD **)(a4->llVal + 16);
        v16 = v15[2];
        if ( v16 )
          v15[2] = (char *)v15 + v16 - (_QWORD)pv;
        v17 = v15[3];
        if ( v17 )
          v15[3] = (char *)v15 + v17 - (_QWORD)pv;
        v18 = v15[4];
        if ( v18 )
          v15[4] = (char *)v15 + v18 - (_QWORD)pv;
        v19 = v15[5];
        if ( v19 )
          v15[5] = (char *)v15 + v19 - (_QWORD)pv;
      }
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v13, (__int64)&PKEY_Volume_IsRoot) )
  {
    DetailsOfPropKey = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                         a2,
                         0x8000u,
                         pszPath,
                         0x104u);
    if ( DetailsOfPropKey >= 0 )
    {
      IsUNCServerShareW = PathIsUNCServerShareW(pszPath);
      a4->vt = 11;
      if ( IsUNCServerShareW )
        v22 = -1;
      else
        v22 = 0;
      a4->iVal = v22;
    }
    return (unsigned int)DetailsOfPropKey;
  }
  if ( (unsigned int)operator==(v20, (__int64)&PKEY_DescriptionID)
    || (unsigned int)operator==(v23, (__int64)&PKEY_StorageSystemType) )
  {
    memset(&pvar, 0, 20);
    if ( !a2 || *(_WORD *)a2 == v24 || *(_WORD *)a2 < 3u )
      v69 = v24;
    else
      v69 = *((_BYTE *)a2 + 2);
    v70 = (v69 & 0x7F) - 65;
    if ( v70 )
    {
      v71 = v70 - 1;
      if ( v71 )
      {
        v72 = v71 - 1;
        if ( v72 )
        {
          if ( v72 == 4 )
            v73 = 16;
          else
            v73 = 17;
        }
        else
        {
          v73 = 15;
        }
      }
      else
      {
        v73 = 14;
      }
    }
    else
    {
      v73 = 13;
    }
    *(_DWORD *)&pvar.vt = v73;
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DescriptionID) )
    {
      v27 = 20;
      return (unsigned int)InitVariantFromBuffer(&pvar, v27, a4);
    }
    a4->lVal = v74;
    a4->vt = 19;
    return v58;
  }
  if ( (unsigned int)operator==(v25, (__int64)&PKEY_NamespaceCLSID) )
  {
    if ( (unsigned int)CNetFolder::_MapResourceDisplayTypeToCLSID(v26, *((_BYTE *)v12 + 2) & 0xF, (struct _GUID *)&pvar) )
      return (unsigned int)DetailsOfPropKey;
    v27 = 16;
    return (unsigned int)InitVariantFromBuffer(&pvar, v27, a4);
  }
  if ( (unsigned int)operator==((__int64)v26, (__int64)&PKEY_Comment) )
  {
    if ( !CNetFolder::_CopyComment(v12, pszPath, v29) )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_28;
  }
  if ( (unsigned int)operator==(v28, (__int64)&PKEY_ItemNameDisplay)
    || (unsigned int)operator==(v31, (__int64)&PKEY_ParsingPath) )
  {
    v68 = operator==((__int64)a3, (__int64)&PKEY_ItemNameDisplay);
    DetailsOfPropKey = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                         a2,
                         v68 != 0 ? 1 : 0x8000,
                         DirectoryName,
                         0x104u);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    v30 = DirectoryName;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  if ( (unsigned int)operator==(v32, (__int64)&PKEY_Capacity)
    || (unsigned int)operator==(v33, (__int64)&PKEY_FreeSpace)
    || (unsigned int)operator==(v35, (__int64)&PKEY_PercentFull) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((CNetFolder *)(this - 48), v12, DirectoryName, v34);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    if ( !GetDiskFreeSpaceExW(DirectoryName, (PULARGE_INTEGER)v77, &TotalNumberOfBytes, (PULARGE_INTEGER)&pvar) )
    {
      DetailsOfPropKey = ResultFromKnownLastError();
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_PercentFull) )
    {
      if ( TotalNumberOfBytes.QuadPart )
        v65 = 100 * (TotalNumberOfBytes.QuadPart - *(_QWORD *)v77) / TotalNumberOfBytes.QuadPart;
      else
        LODWORD(v65) = 0;
      a4->lVal = v65;
      a4->vt = 19;
    }
    else
    {
      v66 = operator==(v64, (__int64)&PKEY_Capacity);
      QuadPart = *(_QWORD *)v77;
      if ( v66 )
        QuadPart = TotalNumberOfBytes.QuadPart;
      a4->llVal = QuadPart;
      a4->vt = 21;
    }
    return 0;
  }
  if ( (unsigned int)operator==(v36, (__int64)&PKEY_ItemTypeText) )
  {
    LoadStringW(g_hinst, (*((_BYTE *)v12 + 2) & 0xF) + 33008, (LPWSTR)pv, 1024);
    v30 = (WCHAR *)pv;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  if ( (unsigned int)operator==(v37, (__int64)&PKEY_Volume_FileSystem) )
  {
    DetailsOfPropKey = CNetFolder::_GetPathForShare((CNetFolder *)(this - 48), v12, pszPath, v39);
    if ( DetailsOfPropKey < 0 )
      return (unsigned int)DetailsOfPropKey;
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u) )
      goto LABEL_41;
    Error = ResultFromKnownLastError();
    goto LABEL_40;
  }
  if ( (unsigned int)operator==(v38, (__int64)&PKEY_NetworkProvider) )
  {
    if ( !CNetFolder::_GetProvider((CNetFolder *)(this - 48), v12, FileSystemNameBuffer, v42) )
      return (unsigned int)DetailsOfPropKey;
LABEL_41:
    v30 = FileSystemNameBuffer;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  if ( (unsigned int)operator==(v41, (__int64)&PKEY_ItemFolderPathDisplayNarrow) )
  {
    v45 = (unsigned int)v44;
    if ( *(_DWORD *)(this + 136) == 2 )
      v45 = 0x8000;
    Error = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), v45, FileSystemNameBuffer, 0x104u, v44);
LABEL_40:
    DetailsOfPropKey = Error;
    if ( Error < 0 )
      return (unsigned int)DetailsOfPropKey;
    goto LABEL_41;
  }
  if ( (unsigned int)operator==(v43, (__int64)&PKEY_ItemPathDisplayNarrow) )
  {
    Error = DisplayNameOfW(
              (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
              a2,
              0,
              FileSystemNameBuffer,
              0x104u);
    goto LABEL_40;
  }
  if ( !(unsigned int)operator==(v46, (__int64)&PKEY_NetworkPlacesDefaultName) )
  {
    if ( (unsigned int)operator==(v47, (__int64)&PKEY_OfflineStatus) )
    {
      DetailsOfPropKey = DisplayNameOfW(
                           (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                           a2,
                           0x8000u,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v54 = 0LL;
      v55 = (unsigned int *)v77;
      goto LABEL_65;
    }
    if ( (unsigned int)operator==(v53, (__int64)&PKEY_OfflineAvailability) )
    {
      DetailsOfPropKey = DisplayNameOfW(
                           (CControlPanelCategoryFolder *)(this & -(__int64)(this != 48)),
                           a2,
                           0x8000u,
                           DirectoryName,
                           0x104u);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      v54 = (unsigned int *)v77;
      v55 = 0LL;
LABEL_65:
      DetailsOfPropKey = CCscPropHelper::Query((CCscPropHelper *)(this + 144), DirectoryName, v55, v54);
      if ( DetailsOfPropKey < 0 )
        return (unsigned int)DetailsOfPropKey;
      a4->vt = 19;
      a4->lVal = v77[0];
      return 0;
    }
    if ( !(unsigned int)operator==(v56, (__int64)&PKEY_Shell_IsDavResource) )
    {
      if ( !CNetFolder::_IsSyncProperty(v57) )
      {
        if ( !(unsigned int)operator==(v61, (__int64)&PKEY_StorageProviderId) )
          return (unsigned int)DetailsOfPropKey;
        v30 = (WCHAR *)L"network";
        return (unsigned int)InitVariantFromString(v30, a4);
      }
      pvar.vt = v62;
      DetailsOfPropKey = CNetFolder::_GetSyncProperty((CNetFolder *)(this - 48), a2, a3, &pvar);
      if ( DetailsOfPropKey >= 0 )
        DetailsOfPropKey = StealVariantFromPropVariant(&pvar);
      PropVariantClear(&pvar);
      return (unsigned int)DetailsOfPropKey;
    }
    v59 = *(_DWORD *)(this + 140);
    a4->vt = 11;
    if ( v59 )
      v60 = -1;
    else
      v60 = v58;
    a4->iVal = v60;
    return v58;
  }
  DetailsOfPropKey = CNetFolder::_GetDisplayName((CNetFolder *)(this - 48), v12, pszPath, v48);
  if ( DetailsOfPropKey < 0 )
    return (unsigned int)DetailsOfPropKey;
  if ( *((char *)v12 + 2) >= 0 )
  {
LABEL_28:
    v30 = pszPath;
    return (unsigned int)InitVariantFromString(v30, a4);
  }
  DetailsOfPropKey = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 104), 0xC000u, FileSystemNameBuffer, 0x104u, 0LL);
  if ( DetailsOfPropKey >= 0 )
  {
    v50 = (char *)SkipServerSlashes(FileSystemNameBuffer, v49);
    LODWORD(pfFoundPropKey) = 260;
    DetailsOfPropKey = SHGetComputerDisplayName(v50, 0LL, 0, DirectoryName, (unsigned __int64)pfFoundPropKey);
    if ( DetailsOfPropKey >= 0 )
    {
      v51 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 4257LL, DirectoryName, pszPath);
      v52 = (unsigned __int16 *)v51;
      if ( v51 )
      {
        DetailsOfPropKey = InitVariantFromString(v51, a4);
        LocalFree(v52);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)DetailsOfPropKey;
}
