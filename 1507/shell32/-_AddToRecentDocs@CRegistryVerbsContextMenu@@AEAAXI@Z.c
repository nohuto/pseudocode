/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x180072D30
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180072C10 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001E24C (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18007671C (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180076BC0 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800BE738 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CRegistryVerbsContextMenu::_AddToRecentDocs(CRegistryVerbsContextMenu *this, int i)
{
  struct _DSA *v4; // rcx
  struct IAssociationElement *v5; // rsi
  PVOID ItemPtr; // rax
  void *v7; // rcx
  unsigned int j; // esi
  unsigned int v9; // eax
  unsigned __int16 *v10; // rcx
  void *v11; // rcx
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  struct IAssociationElement *v17; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF

  v17 = 0LL;
  if ( CRegistryVerbsContextMenu::_GetAssocObject(this, &v17) >= 0 )
  {
    v4 = (struct _DSA *)*((_QWORD *)this + 15);
    v5 = v17;
    v15 = 0LL;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, i);
    (*(void (__fastcall **)(struct IAssociationElement *, __int64, __int64, unsigned __int16 **))(*(_QWORD *)v5 + 24LL))(
      v5,
      33619975LL,
      (__int64)ItemPtr + 16,
      &v15);
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v17 + 24LL))(
           v17,
           458757LL,
           0LL,
           &pv) < 0
      && v15 )
    {
      ppidl = 0LL;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0LL,
             3u,
             &GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&ppidl) >= 0 )
        GetBestAppIDForAppPath((struct IApplicationResolver *)ppidl, v15, (unsigned __int16 **)&pv);
      if ( ppidl )
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    v7 = pv;
    if ( pv )
    {
      for ( j = 0; ; ++j )
      {
        v9 = CRegistryVerbsContextMenu::_GetItemCount(this) >= 0x10
           ? 16
           : CRegistryVerbsContextMenu::_GetItemCount(this);
        if ( j >= v9 )
          break;
        punk = 0LL;
        if ( (int)CRegistryVerbsContextMenu::_GetItem(
                    this,
                    j,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)&punk) >= 0
          && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v19) >= 0
          && (v19 & 0x20010000) == 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v18 = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v18) >= 0 )
              STORAGE_AddItemToRecentDocs(ppidl, v18, pv, v15, 1, 2, 0, 1);
            v11 = v18;
            v18 = 0LL;
            CoTaskMemFree(v11);
          }
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v10 = v15;
    v15 = 0LL;
    CoTaskMemFree(v10);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
}
