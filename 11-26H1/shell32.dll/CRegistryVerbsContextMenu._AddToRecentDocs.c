/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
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
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  __int64 v14; // [rsp+38h] [rbp-48h]
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-10h] BYREF

  v19 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)this) >= 0
    && (**(int (__fastcall ***)(HDSA, GUID *, __int64 *))this[16])(
         this[16],
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v19) >= 0 )
  {
    v17 = 0LL;
    v4 = v19;
    v5 = *(void (__fastcall **)(__int64, __int64, char *, unsigned __int16 **))(*(_QWORD *)v19 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[18], i);
    v5(v4, 33619975LL, ItemPtr + 16, &v17);
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, 458757LL, 0LL, &pv) < 0
      && v17 )
    {
      punk = 0LL;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0LL,
             3u,
             &GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&punk) >= 0 )
      {
        GetBestAppIDForAppPath((struct IApplicationResolver *)punk, v17, (unsigned __int16 **)&pv);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    }
    v7 = pv;
    if ( pv )
    {
      for ( j = 0; ; ++j )
      {
        v9 = (unsigned int)CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this) >= 0x10
           ? 16
           : CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
        if ( j >= v9 )
        {
          break;
        }
        punk = 0LL;
        if ( (int)CRegistryVerbsContextMenu::_GetItem(
                    (CRegistryVerbsContextMenu *)this,
                    j,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)&punk) >= 0 )
        {
          v18 = 0;
          if ( ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v18) >= 0
            && (v18 & 0x20010000) == 0 )
          {
            ppidl = 0LL;
            if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
            {
              v20 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, __int64, __int64 *))punk->lpVtbl[1].Release)(
                     punk,
                     2147647488LL,
                     &v20) >= 0 )
              {
                LODWORD(v14) = 1;
                LODWORD(v13) = 0;
                LODWORD(v12) = 2;
                LODWORD(ppv) = 1;
                STORAGE_AddItemToRecentDocs((__int64)ppidl, v20, (__int64)pv, (__int64)v17, (__int64)ppv, v12, v13, v14);
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v20);
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          }
        }
        if ( punk )
        {
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v10 = v17;
    v17 = 0LL;
    CoTaskMemFree(v10);
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
