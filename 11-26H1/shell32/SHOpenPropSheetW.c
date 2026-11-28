/*
 * XREFs of SHOpenPropSheetW @ 0x180364D70
 * Callers:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180363E14 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803CDC40 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180036F6C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x1801A6408 (-SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1802D2298 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1802D23AC (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___3 @ 0x1803630FC (MessageBoxHelper--ShellMessageBoxTextScaled___3.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180363A94 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180364880 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1803649A8 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     PropertySheetW @ 0x18057B6A8 (PropertySheetW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall SHOpenPropSheetW(
        LPCWSTR pszCaption,
        HKEY ahkeys[],
        UINT ckeys,
        const CLSID *pclsidDefault,
        IDataObject *pdtobj,
        IShellBrowser *psb,
        LPCWSTR pStartPage)
{
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  BOOL v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct _DCA *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rdi
  HKEY v18; // rdx
  __int64 i; // rcx
  HKEY v20; // rdx
  int appended; // eax
  UINT nStartPage; // ecx
  BOOL v23; // esi
  BOOL v24; // edi
  void (__fastcall *v25)(PROPSHEETHEADERW_V2 *); // rax
  HWND hWnd; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v28; // [rsp+58h] [rbp-A8h]
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  PROPSHEETHEADERW_V2 v30; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v31; // [rsp+D0h] [rbp-30h] BYREF
  HKEY v32[64]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[256]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v34[128]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v28 = pStartPage;
  v31 = 0LL;
  Stub_GetPosition(pdtobj, 0LL, &v31);
  pidl = 0LL;
  DataObj_GetIDList(pdtobj, DOGIF_DEFAULT, &pidl);
  if ( !pszCaption )
  {
    _GetCaption(pdtobj, v34);
    pszCaption = v34;
  }
  memset_0(v32, 0, sizeof(v32));
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  if ( !ahkeys && pidl )
  {
    ckeys = SHGetAssocKeysForIDList(pidl, v32, 64LL);
    ahkeys = v32;
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  }
  v12 = 1;
  hWnd = 0LL;
  if ( (unsigned int)Stub_EnsureUniqueStubWithParent((HWND)&hWnd, v11, 1, v31, &hWnd) )
  {
    memset_0(v33, 0, sizeof(v33));
    memset_0(&v30, 0, sizeof(v30));
    v30.hwndParent = hWnd;
    v30.hInstance = g_hinst;
    v30.ppsp = (LPCPROPSHEETPAGEW)v33;
    v30.dwSize = 96;
    v30.dwFlags = 33554433;
    v30.pszCaption = pszCaption;
    if ( pStartPage )
    {
      v30.dwFlags = 33554497;
      v30.pStartPage = (LPCWSTR)__PAIR64__(HIDWORD(v28), (unsigned int)pStartPage);
    }
    v15 = DSA_Create(16, 4);
    if ( v15 )
    {
      if ( pclsidDefault && !_(&GUID_NULL, pclsidDefault) )
        DCA_InsertItem(v15, 0x7FFFFFFF, pclsidDefault);
      v17 = 0LL;
      if ( ckeys )
      {
        do
        {
          v18 = ahkeys[v17];
          if ( v18 )
          {
            for ( i = 0LL; (unsigned int)i < (unsigned int)v17; i = (unsigned int)(i + 1) )
            {
              if ( ahkeys[i] == v18 )
                goto LABEL_20;
            }
            _AddItemsFromKey((__int64)v15, v18, L"shellex\\PropertySheetHandlers", 0LL, 2, 0LL, 0LL, 0, 0LL);
          }
LABEL_20:
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < ckeys );
        v20 = ahkeys[ckeys - 1];
      }
      else
      {
        v20 = 0LL;
      }
      appended = DCA_AppendClassSheetInfo(v15, v20, &v30, pdtobj);
      if ( !pStartPage )
      {
        nStartPage = v30.nStartPage;
        if ( appended >= 0 )
          nStartPage = appended;
        v30.nStartPage = nStartPage;
      }
      DSA_Destroy(v15);
    }
    if ( v30.nPages )
    {
      v23 = 0;
      if ( !v30.hIcon )
        v23 = _SetPropertySheetIcon(pdtobj, &pidl->mkid.cb, &v30) != 0;
      v24 = PropertySheetW(&v30) >= 0;
      if ( v23 && (v30.dwFlags & 2) != 0 )
        DestroyIcon(v30.hIcon);
      v12 = v24;
    }
    else
    {
      v12 = 0;
      MessageBoxHelper::ShellMessageBoxTextScaled___3(v14, v13, v16);
      v25 = (void (__fastcall *)(PROPSHEETHEADERW_V2 *))qword_1807242D0;
      if ( qword_1807242D0 == -1 )
      {
        GetProcFromComCtl32((FARPROC *)&qword_1807242D0, (const CHAR *)0xA5);
        v25 = (void (__fastcall *)(PROPSHEETHEADERW_V2 *))qword_1807242D0;
      }
      if ( v25 )
        v25(&v30);
    }
    DestroyWindow(hWnd);
  }
  if ( ahkeys == v32 )
    SHRegCloseKeys(v32, ckeys);
  ILFree(pidl);
  return v12;
}
