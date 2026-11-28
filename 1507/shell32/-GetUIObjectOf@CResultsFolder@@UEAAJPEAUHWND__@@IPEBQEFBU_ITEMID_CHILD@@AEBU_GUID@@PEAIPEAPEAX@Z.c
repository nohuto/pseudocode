/*
 * XREFs of ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18035AB90
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForClasses @ 0x18002FC30 (AssocCreateForClasses.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetUIObjectOfItem @ 0x1800B56DC (SHGetUIObjectOfItem.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateFileDataObject @ 0x1802669F0 (SHCreateFileDataObject.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BA80 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x18035BFCC (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     WrapInfotip @ 0x1804F16F4 (WrapInfotip.c)
 */

__int64 __fastcall CResultsFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        struct IContextMenu **a7)
{
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  struct IContextMenu *v14; // r12
  __int64 v15; // rax
  __int64 v16; // rax
  IContextMenuCB *v17; // rdi
  __int64 v18; // rax
  IContextMenuCB *v19; // rax
  __int64 v20; // rax
  void *ppv; // [rsp+48h] [rbp-89h] BYREF
  void *v24; // [rsp+50h] [rbp-81h] BYREF
  struct IDataObject *v25; // [rsp+58h] [rbp-79h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-71h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+B0h] [rbp-21h] BYREF

  v11 = -2147024809;
  *a7 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(_BYTE *)(this + 64) & 2) == 0 )
      goto LABEL_47;
    v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( v12 )
    {
LABEL_47:
      v11 = CResultsFolder::QueryItemFolderInterface(
              (CResultsFolder *)(this + 32),
              *a4,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v24);
      if ( v11 >= 0 )
      {
        v11 = SHGetUIObjectOfItem((__int64 *)v24, (__int64)*a4, (__int64)a2, riid, (__int64)a7);
        if ( v11 >= 0 )
        {
          v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
            v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
          if ( v13 )
          {
            v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
            if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
              v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
            if ( v15 )
            {
              v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
              if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
                v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
              if ( !v16 )
                WrapInfotip(this & -(__int64)(this != 32), *a4, &PKEY_ItemPathDisplayNarrow, *a7);
            }
            else if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, void **))(*a7)->lpVtbl->QueryInterface)(
                        *a7,
                        &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                        &ppv) >= 0 )
            {
              (*(void (__fastcall **)(void *, GUID *, const wchar_t *))(*(_QWORD *)ppv + 80LL))(
                ppv,
                &CLSID_AssocProgidElement,
                L"Results");
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          else
          {
            v14 = *a7;
            pdcm.psf = (IShellFolder *)v24;
            *a7 = 0LL;
            pdcm.pcmcb = 0LL;
            pdcm.pidlFolder = 0LL;
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            rgClasses.hkClass = 0LL;
            rgClasses.pszClass = L"Results";
            pdcm.hwnd = a2;
            pdcm.cidl = 1;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
            v11 = AssocCreateForClasses(
                    &rgClasses,
                    1u,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (void **)&pdcm.punkAssociationInfo);
            if ( v11 >= 0 )
            {
              v11 = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
              if ( v11 >= 0 )
              {
                v11 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IDataObject **))(*(_QWORD *)v24 + 80LL))(
                        v24,
                        a2,
                        1LL,
                        a4,
                        &GUID_0000010e_0000_0000_c000_000000000046,
                        0LL,
                        &v25);
                if ( v11 >= 0 )
                {
                  v11 = ResultsWrapIContextMenus(v25, v14, (struct IContextMenu *)ppv, riid, (void **)a7);
                  ((void (__fastcall *)(struct IDataObject *))v25->lpVtbl->Release)(v25);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
            }
            ((void (__fastcall *)(struct IContextMenu *))v14->lpVtbl->Release)(v14);
          }
        }
        v17 = (IContextMenuCB *)v24;
LABEL_29:
        ((void (__fastcall *)(IContextMenuCB *))v17->lpVtbl->Release)(v17);
      }
    }
  }
  else
  {
    if ( a3 <= 1 )
      return (unsigned int)v11;
    v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v18 )
    {
      v19 = (IContextMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x20);
      v17 = v19;
      if ( v19 )
      {
        v19[2].lpVtbl = 0LL;
        v19->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
        v19[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
        LODWORD(v19[3].lpVtbl) = 1;
      }
      else
      {
        v17 = 0LL;
      }
      if ( !v17 )
        return (unsigned int)-2147024882;
      pdcm.hwnd = a2;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.pcmcb = v17;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      v11 = SHCreateDefaultContextMenu(&pdcm, riid, (void **)a7);
      goto LABEL_29;
    }
    v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v20 )
      return (unsigned int)SHCreateFileDataObject(
                             *(struct _ITEMIDLIST_ABSOLUTE **)(this + 72),
                             a3,
                             a4,
                             0LL,
                             (CFSIDLData **)a7);
  }
  return (unsigned int)v11;
}
