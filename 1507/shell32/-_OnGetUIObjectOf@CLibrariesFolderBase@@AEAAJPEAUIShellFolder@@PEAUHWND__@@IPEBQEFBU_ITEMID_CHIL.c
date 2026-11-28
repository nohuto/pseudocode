/*
 * XREFs of ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180466F60
 * Callers:
 *     ?GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180391FE0 (-GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPE.c)
 *     ?OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180392440 (-OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD.c)
 * Callees:
 *     SHCreateDataObject @ 0x1800152B0 (SHCreateDataObject.c)
 *     AssocCreateForClasses @ 0x18002FC30 (AssocCreateForClasses.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        UINT a4,
        LPCITEMIDLIST *apidl,
        const struct _GUID *riid,
        unsigned int *a7,
        void **ppv)
{
  UINT v8; // r14d
  void **v9; // rdi
  __int64 v12; // rax
  HRESULT v13; // eax
  __int64 v14; // rax
  HRESULT v15; // r14d
  __int64 v16; // rax
  const ITEMIDLIST *v17; // rax
  IShellFolder *v22; // [rsp+60h] [rbp-71h] BYREF
  DEFCONTEXTMENU rgClasses; // [rsp+70h] [rbp-61h] BYREF

  v8 = a4;
  v9 = ppv;
  if ( !a4
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)this + 168LL))(
          this,
          a2,
          *apidl) )
  {
    goto LABEL_19;
  }
  v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
    v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
  if ( v12 )
  {
    v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v14 )
    {
      if ( (*(int (__fastcall **)(CLibrariesFolderBase *, GUID *, IShellFolder **))(*(_QWORD *)this + 88LL))(
             this,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v22) < 0 )
        goto LABEL_19;
      rgClasses.hwnd = a3;
      rgClasses.pcmcb = 0LL;
      rgClasses.pidlFolder = 0LL;
      rgClasses.punkAssociationInfo = 0LL;
      rgClasses.cKeys = 0;
      rgClasses.aKeys = 0LL;
      rgClasses.psf = v22;
      rgClasses.cidl = v8;
      rgClasses.apidl = apidl;
      v15 = SHCreateDefaultContextMenu(&rgClasses, riid, ppv);
      ((void (__fastcall *)(IShellFolder *))v22->lpVtbl->Release)(v22);
      v9 = ppv;
      goto LABEL_17;
    }
    v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( v16 )
      goto LABEL_19;
    v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, _QWORD))(*(_QWORD *)this + 80LL))(
                                this,
                                0LL);
    v13 = SHCreateDataObject(v17, v8, apidl, 0LL, riid, ppv);
  }
  else
  {
    rgClasses.pcmcb = 0LL;
    *(_QWORD *)&rgClasses.cidl = 0LL;
    rgClasses.pidlFolder = (LPCITEMIDLIST)L"UserLibraryFolder";
    *(_QWORD *)&rgClasses.cKeys = 0LL;
    rgClasses.aKeys = 0LL;
    LODWORD(rgClasses.hwnd) = 10;
    LODWORD(rgClasses.psf) = 10;
    rgClasses.apidl = (LPCITEMIDLIST *)L"LibraryFolder";
    LODWORD(rgClasses.punkAssociationInfo) = 8;
    v13 = AssocCreateForClasses((const ASSOCIATIONELEMENT *)&rgClasses, 3u, riid, ppv);
  }
  v15 = v13;
LABEL_17:
  if ( v15 >= 0 )
    return (unsigned int)v15;
  v8 = a4;
LABEL_19:
  if ( a2 )
    return ((unsigned int (__fastcall *)(struct IShellFolder *, HWND, _QWORD, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))a2->lpVtbl->GetUIObjectOf)(
             a2,
             a3,
             v8,
             apidl,
             riid,
             a7,
             v9);
  else
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, _QWORD, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)this + 144LL))(
                           this,
                           a3,
                           v8,
                           apidl,
                           riid,
                           a7,
                           v9);
}
