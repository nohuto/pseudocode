/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x1801400E8
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800C1350 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180074944 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x180140714 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801407C8 (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x18030D484 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CRegistryVerbsContextMenu::_AddToRecentDocs(HDSA *this, int i)
{
  __int64 v4; // rdi
  void (__fastcall *v5)(__int64, __int64, char *, unsigned __int16 **); // rbx
  char *ItemPtr; // rax
  void *v7; // rcx
  unsigned int j; // ebx
  unsigned int v9; // eax
  unsigned __int16 *v10; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  void *v16; // [rsp+68h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-10h] BYREF

  v15 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)this) >= 0
    && (**(int (__fastcall ***)(HDSA, GUID *, __int64 *))this[16])(
         this[16],
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v15) >= 0 )
  {
    v13 = 0LL;
    v4 = v15;
    v5 = *(void (__fastcall **)(__int64, __int64, char *, unsigned __int16 **))(*(_QWORD *)v15 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[18], i);
    v5(v4, 33619975LL, ItemPtr + 16, &v13);
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 24LL))(v15, 458757LL, 0LL, &pv) < 0
      && v13 )
    {
      punk = 0LL;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0LL,
             3u,
             &GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&punk) >= 0 )
        GetBestAppIDForAppPath((struct IApplicationResolver *)punk, v13, (unsigned __int16 **)&pv);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    }
    v7 = pv;
    if ( pv )
    {
      for ( j = 0; ; ++j )
      {
        v9 = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this) >= 0x10
           ? 16
           : CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
        if ( j >= v9 )
          break;
        punk = 0LL;
        if ( CRegistryVerbsContextMenu::_GetItem(
               (CRegistryVerbsContextMenu *)this,
               j,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&punk) >= 0 )
        {
          v14 = 0;
          if ( ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v14) >= 0
            && (v14 & 0x20010000) == 0 )
          {
            ppidl = 0LL;
            if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
            {
              v16 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, __int64, void **))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v16) >= 0 )
                STORAGE_AddItemToRecentDocs(ppidl, v16, pv, v13, 1, 2, 0, 1);
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v16);
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          }
        }
        if ( punk )
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v10 = v13;
    v13 = 0LL;
    CoTaskMemFree(v10);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
}
