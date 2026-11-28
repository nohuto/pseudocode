/*
 * XREFs of ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180448410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CResultsMenuCB@@QEAA@XZ @ 0x180446B4C (--0CResultsMenuCB@@QEAA@XZ.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804491C0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180449824 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     WrapInfotip @ 0x180544848 (WrapInfotip.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IID *riid,
        unsigned int *a6,
        void **a7)
{
  LPCITEMIDLIST v11; // rdx
  HRESULT v12; // ebx
  _QWORD *v13; // rcx
  IShellFolder *v14; // rax
  struct IContextMenu *v15; // r14
  struct IContextMenu v16; // rax
  void *v17; // rcx
  _QWORD *v18; // rcx
  int (__fastcall ***v19)(void *, GUID *, void **); // rcx
  IContextMenuCB v20; // rax
  _QWORD *v21; // rcx
  struct IDataObject *v22; // rax
  IUnknown *v23; // r9
  IContextMenuCB *v24; // r12
  void *ppv; // [rsp+40h] [rbp-91h] BYREF
  void *v27; // [rsp+48h] [rbp-89h] BYREF
  struct IDataObject *v28; // [rsp+50h] [rbp-81h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-71h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+B0h] [rbp-21h] BYREF

  ppv = a2;
  *a7 = 0LL;
  if ( a3 != 1 || (*(_BYTE *)(this + 64) & 2) != 0 && _(riid, &IID_IDropTarget) )
  {
    v12 = -2147024809;
    if ( a3 <= 1 )
      return (unsigned int)v12;
    if ( _(riid, &IID_IContextMenu) )
    {
      v22 = (struct IDataObject *)operator new(0x20uLL);
      v23 = 0LL;
      v28 = v22;
      if ( v22 )
        v24 = (IContextMenuCB *)CResultsMenuCB::CResultsMenuCB((CResultsMenuCB *)v22);
      else
        v24 = 0LL;
      if ( !v24 )
        return (unsigned int)-2147024882;
      pdcm.hwnd = (HWND)ppv;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
      pdcm.pcmcb = v24;
      pdcm.cidl = a3;
      pdcm.apidl = a4;
      pdcm.punkAssociationInfo = v23;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
      *(&pdcm.cidl + 1) = 0;
      *(_QWORD *)&pdcm.cKeys = v23;
      pdcm.aKeys = (const HKEY *)v23;
      v12 = SHCreateDefaultContextMenu(&pdcm, riid, a7);
      v20.lpVtbl = v24->lpVtbl;
      goto LABEL_21;
    }
    if ( _(v21, &IID_IDataObject) )
      return (unsigned int)SHCreateFileDataObject(*(_QWORD *)(this + 72), a3, a4);
  }
  else
  {
    v11 = *a4;
    v27 = 0LL;
    v12 = CResultsFolder::QueryItemFolderInterface(
            (CResultsFolder *)(this + 32),
            (const struct _ITEMID_CHILD *)v11,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v27);
    if ( v12 >= 0 )
    {
      v12 = SHGetUIObjectOfItem(v27, *a4, a2, riid, a7);
      if ( v12 >= 0 )
      {
        if ( _(riid, &IID_IContextMenu) )
        {
          v14 = (IShellFolder *)v27;
          v15 = (struct IContextMenu *)*a7;
          *(_QWORD *)&pdcm.cidl = 1LL;
          rgClasses.pszClass = L"Results";
          *a7 = 0LL;
          pdcm.hwnd = a2;
          pdcm.pcmcb = 0LL;
          pdcm.pidlFolder = 0LL;
          pdcm.psf = v14;
          pdcm.apidl = a4;
          memset(&pdcm.punkAssociationInfo, 0, 24);
          rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
          rgClasses.hkClass = 0LL;
          v12 = AssocCreateForClasses(
                  &rgClasses,
                  1u,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&pdcm.punkAssociationInfo);
          if ( v12 >= 0 )
          {
            ppv = 0LL;
            v12 = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
            if ( v12 >= 0 )
            {
              v28 = 0LL;
              v12 = (*(__int64 (__fastcall **)(void *, HWND, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct IDataObject **))(*(_QWORD *)v27 + 80LL))(
                      v27,
                      a2,
                      1LL,
                      a4,
                      &GUID_0000010e_0000_0000_c000_000000000046,
                      0LL,
                      &v28);
              if ( v12 >= 0 )
              {
                v12 = ResultsWrapIContextMenus(v28, v15, (struct IContextMenu *)ppv, riid, a7);
                ((void (__fastcall *)(struct IDataObject *))v28->lpVtbl->Release)(v28);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
          }
          v16.lpVtbl = v15->lpVtbl;
          v17 = v15;
          goto LABEL_17;
        }
        if ( !_(v13, &IID_IQueryAssociations) )
        {
          if ( _(v18, &IID_IQueryInfo) )
            WrapInfotip(this & -(__int64)(this != 32), *a4, &PKEY_ItemPathDisplayNarrow, *a7);
          goto LABEL_20;
        }
        v19 = (int (__fastcall ***)(void *, GUID *, void **))*a7;
        ppv = 0LL;
        if ( (**v19)(v19, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, GUID *, const wchar_t *))(*(_QWORD *)ppv + 88LL))(
            ppv,
            &CLSID_AssocProgidElement,
            L"Results");
          v17 = ppv;
          v16.lpVtbl = *(struct IContextMenuVtbl **)ppv;
LABEL_17:
          ((void (__fastcall *)(void *))v16.lpVtbl->Release)(v17);
        }
      }
LABEL_20:
      v20.lpVtbl = *(struct IContextMenuCBVtbl **)v27;
LABEL_21:
      ((void (*)(void))v20.lpVtbl->Release)();
    }
  }
  return (unsigned int)v12;
}
