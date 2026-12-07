/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CLocationContextMenu_Create
 *     Create_ContextMenuReplaceVerbs
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  int DataObject; // ebx
  const ITEMIDLIST *v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  const WCHAR **p_pdcm; // rbx
  IShellFolder v14; // rax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  int v16; // r14d
  HWND v17; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  void **ppvItema; // [rsp+20h] [rbp-E0h]
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[2]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+90h] [rbp-70h]
  const wchar_t *v24; // [rsp+98h] [rbp-68h]
  const wchar_t *v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A8h] [rbp-58h]
  const WCHAR *v27; // [rsp+B0h] [rbp-50h]
  const WCHAR *v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+C0h] [rbp-40h]
  struct IUnknown *v30; // [rsp+D0h] [rbp-30h] BYREF
  struct IDataObject *v31; // [rsp+D8h] [rbp-28h] BYREF
  struct IContextMenu *v32; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v33; // [rsp+E8h] [rbp-18h] BYREF
  int v34; // [rsp+F8h] [rbp-8h] BYREF

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  *(_QWORD *)v33.Data4 = 0LL;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = a4;
  DataObject = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, (void **)v33.Data4);
  if ( DataObject >= 0 )
  {
    v10 = *a4;
    *(_QWORD *)&v33.Data1 = 0LL;
    DataObject = SHCreateItemWithParent(
                   0LL,
                   (IShellFolder *)this,
                   v10,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v33);
    if ( DataObject >= 0 )
    {
      v12 = *((_QWORD *)this + 3);
      v32 = 0LL;
      DataObject = CLocationContextMenu_Create(v12, *(__int64 *)&v33.Data1, v11, &v32);
      if ( DataObject >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        LODWORD(pdcm.apidl) = 1;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v24 = L"cut";
        p_pdcm = (const WCHAR **)&pdcm;
        v25 = L"cut";
        pdcm.hwnd = (HWND)L"delete";
        v27 = L"rename";
        v28 = L"rename";
        v14.lpVtbl = *(struct IShellFolderVtbl **)this;
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        v22[0] = L"delete";
        v22[1] = L"delete";
        GetAttributesOf = v14.lpVtbl->GetAttributesOf;
        v26 = 1;
        v29 = 1;
        v23 = 0;
        v16 = 2;
        v34 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))GetAttributesOf)(
               this,
               a3,
               a4,
               &v34) >= 0
          && (v34 & 0x10) == 0 )
        {
          p_pdcm = (const WCHAR **)v22;
          v16 = 3;
        }
        v30 = 0LL;
        DataObject = Create_ContextMenuReplaceVerbs(
                       *(struct IContextMenu **)v33.Data4,
                       v32,
                       p_pdcm,
                       v16,
                       (__int64)ppvItem,
                       &v30);
        if ( DataObject >= 0 )
        {
          v31 = 0LL;
          DataObject = CLocationFolderUI::_GetDataObject(
                         (const ITEMIDLIST **)this,
                         v17,
                         a3,
                         a4,
                         (const struct _GUID *)ppvItema,
                         (void **)&v31);
          if ( DataObject >= 0 )
          {
            IShellExtInit_Initialize(v30, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 2), v31, 0LL);
            DataObject = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v30->lpVtbl->QueryInterface)(
                           v30,
                           a5,
                           a6);
            ((void (__fastcall *)(struct IDataObject *))v31->lpVtbl->Release)(v31);
          }
          ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
        }
        ((void (__fastcall *)(struct IContextMenu *))v32->lpVtbl->Release)(v32);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v33.Data1 + 16LL))(*(_QWORD *)&v33.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v33.Data4 + 16LL))(*(_QWORD *)v33.Data4);
  }
  return (unsigned int)DataObject;
}
