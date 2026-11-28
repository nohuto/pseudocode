/*
 * XREFs of ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x18011E710 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CPrinterDropTarget_CreateInstance @ 0x1802016E8 (CPrinterDropTarget_CreateInstance.c)
 *     CDefFolderMenu_Create2 @ 0x18021AAF0 (CDefFolderMenu_Create2.c)
 *     CreateInfoTipFromItem2 @ 0x1802259D0 (CreateInfoTipFromItem2.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1803015CC (--0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180301AC0 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180304094 (-_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180305FD4 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapItemToStockIcon@CNetFolder@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803063C8 (-_MapItemToStockIcon@CNetFolder@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetUIObjectOf(
        CNetFolder *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        IContextMenu **ppcm)
{
  int Icon; // esi
  const struct IDNETRESOURCE *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int IsPrintShare; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // r10
  HRESULT v17; // eax
  __int64 v18; // rax
  CNetFolderDataObj *v19; // rax
  IShellFolder *v20; // rdi
  __int64 v21; // rax
  const struct IDNETRESOURCE *v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  CNetFolder *v28; // rcx
  const struct _ITEMID_CHILD **v29; // r9
  enum SHSTOCKICONID v30; // r15d
  UINT cidl[2]; // [rsp+60h] [rbp-A0h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v36[264]; // [rsp+70h] [rbp-90h] BYREF

  cidl[0] = a3;
  Icon = -2147024809;
  *ppcm = 0LL;
  if ( a3 && a4 )
    v11 = CNetFolder::_IsValidID(*a4);
  else
    v11 = 0LL;
  if ( !v11 )
    return (unsigned int)Icon;
  v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v12 )
    goto LABEL_59;
  v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v13 )
  {
LABEL_59:
    if ( (unsigned int)CNetFolder::_IsPrintShare(v11) )
      v30 = SIID_PRINTERNET;
    else
      v30 = CNetFolder::_MapItemToStockIcon(v28, *v29);
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)cidl);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)cidl + 24LL))(*(_QWORD *)cidl, 4LL);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)cidl + 40LL))(
                 *(_QWORD *)cidl,
                 0LL,
                 (unsigned int)v30);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)cidl + 64LL))(
                   *(_QWORD *)cidl,
                   0LL,
                   3LL);
          if ( Icon >= 0 )
            Icon = (***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, IContextMenu **))cidl)(
                     *(_QWORD *)cidl,
                     riid,
                     ppcm);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)cidl);
    return (unsigned int)Icon;
  }
  v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v14 )
  {
    Icon = (***((__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))this - 3))(
             *((_QWORD *)this - 3),
             &GUID_000214e6_0000_0000_c000_000000000046,
             SecuritySet);
    if ( Icon >= 0 )
    {
      IsPrintShare = CNetFolder::_IsPrintShare(v11);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolder::_ItemDFMCallBack;
      if ( IsPrintShare )
        pfn = CNetFolder::_PrinterDFMCallBack;
      v17 = CDefFolderMenu_Create2(
              *((LPCITEMIDLIST *)this + 12),
              a2,
              cidl[0],
              (LPCITEMIDLIST *)a4,
              *(IShellFolder **)SecuritySet,
              pfn,
              0,
              0LL,
              ppcm);
      goto LABEL_35;
    }
    return (unsigned int)Icon;
  }
  v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v18 )
  {
    v19 = (CNetFolderDataObj *)DirectUI::HAllocAndZero((DirectUI *)0x838);
    if ( v19 )
      v20 = (IShellFolder *)CNetFolderDataObj::CNetFolderDataObj(
                              v19,
                              (CNetFolder *)((char *)this - 48),
                              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 12),
                              a3,
                              a4);
    else
      v20 = 0LL;
    if ( v20 )
    {
      v17 = ((__int64 (__fastcall *)(IShellFolder *, struct _GUID *, IContextMenu **))v20->lpVtbl->QueryInterface)(
              v20,
              riid,
              ppcm);
LABEL_36:
      Icon = v17;
      ((void (__fastcall *)(IShellFolder *))v20->lpVtbl->Release)(v20);
      return (unsigned int)Icon;
    }
    return (unsigned int)-2147024882;
  }
  v21 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v21 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v21 )
  {
    v26 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
      v26 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
    if ( v26 )
    {
      v27 = *(_QWORD *)&IID_IQueryAssociations.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&IID_IQueryAssociations.Data1 == *(_QWORD *)&riid->Data1 )
        v27 = *(_QWORD *)IID_IQueryAssociations.Data4 - *(_QWORD *)riid->Data4;
      if ( v27 )
        return (unsigned int)Icon;
      return (unsigned int)CNetFolder::_AssocCreate((CNetFolder *)((char *)this - 48), v11, riid, (void **)ppcm);
    }
    else
    {
      if ( (*((_BYTE *)v11 + 2) & 0xF) != 7 )
        return (unsigned int)Icon;
      return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, 9730LL, riid, (void **)ppcm);
    }
  }
  if ( (unsigned int)CNetFolder::_IsPrintShare(v11) )
  {
    CNetFolder::_CopyResName(v22, v36, v23);
    return (unsigned int)CPrinterDropTarget_CreateInstance(v24, v36, ppcm);
  }
  Icon = CNetFolder::BindToObject(
           (void **)this,
           *a4,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)SecuritySet);
  if ( Icon >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, IContextMenu **))(**(_QWORD **)SecuritySet + 64LL))(
            *(_QWORD *)SecuritySet,
            a2,
            riid,
            ppcm);
LABEL_35:
    v20 = *(IShellFolder **)SecuritySet;
    goto LABEL_36;
  }
  return (unsigned int)Icon;
}
