/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180525A24
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180525900 (-GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180038880 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180525964 (-_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLocationContextMenu_Create @ 0x18052AFC4 (CLocationContextMenu_Create.c)
 *     Create_ContextMenuReplaceVerbs @ 0x180539074 (Create_ContextMenuReplaceVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT ContextMenuReplaceVerbs; // ebx
  const ITEMIDLIST *v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  DEFCONTEXTMENU *p_pdcm; // rbx
  IShellFolder v14; // rax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  unsigned int v16; // r14d
  HWND v17; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+90h] [rbp-70h]
  const wchar_t *v23; // [rsp+98h] [rbp-68h]
  const wchar_t *v24; // [rsp+A0h] [rbp-60h]
  int v25; // [rsp+A8h] [rbp-58h]
  const WCHAR *v26; // [rsp+B0h] [rbp-50h]
  const WCHAR *v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+C0h] [rbp-40h]
  struct IUnknown *v29; // [rsp+D0h] [rbp-30h]
  struct IDataObject *v30; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v32; // [rsp+E8h] [rbp-18h] BYREF
  int v33; // [rsp+F8h] [rbp-8h] BYREF

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  *(_QWORD *)v32.Data4 = 0LL;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = a4;
  ContextMenuReplaceVerbs = SHCreateDefaultContextMenu(
                              &pdcm,
                              &GUID_000214e4_0000_0000_c000_000000000046,
                              (void **)v32.Data4);
  if ( ContextMenuReplaceVerbs >= 0 )
  {
    v10 = *a4;
    *(_QWORD *)&v32.Data1 = 0LL;
    ContextMenuReplaceVerbs = SHCreateItemWithParent(
                                0LL,
                                (IShellFolder *)this,
                                v10,
                                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                (void **)&v32);
    if ( ContextMenuReplaceVerbs >= 0 )
    {
      v12 = *((_QWORD *)this + 3);
      v31 = 0LL;
      ContextMenuReplaceVerbs = CLocationContextMenu_Create(v12, *(_QWORD *)&v32.Data1, v11, &v31);
      if ( ContextMenuReplaceVerbs >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        LODWORD(pdcm.apidl) = 1;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v23 = L"cut";
        p_pdcm = &pdcm;
        v24 = L"cut";
        pdcm.hwnd = (HWND)L"delete";
        v26 = L"rename";
        v27 = L"rename";
        v14.lpVtbl = *(struct IShellFolderVtbl **)this;
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        v21[0] = L"delete";
        v21[1] = L"delete";
        GetAttributesOf = v14.lpVtbl->GetAttributesOf;
        v25 = 1;
        v28 = 1;
        v22 = 0;
        v16 = 2;
        v33 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))GetAttributesOf)(
               this,
               a3,
               a4,
               &v33) >= 0
          && (v33 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v21;
          v16 = 3;
        }
        v29 = 0LL;
        ContextMenuReplaceVerbs = Create_ContextMenuReplaceVerbs(*(_QWORD *)v32.Data4, v31, p_pdcm, v16);
        if ( ContextMenuReplaceVerbs >= 0 )
        {
          v30 = 0LL;
          ContextMenuReplaceVerbs = CLocationFolderUI::_GetDataObject(
                                      (const ITEMIDLIST **)this,
                                      v17,
                                      a3,
                                      a4,
                                      (const struct _GUID *)ppvItem,
                                      (void **)&v30);
          if ( ContextMenuReplaceVerbs >= 0 )
          {
            IShellExtInit_Initialize(v29, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 2), v30, 0LL);
            ContextMenuReplaceVerbs = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v29->lpVtbl->QueryInterface)(
                                        v29,
                                        a5,
                                        a6);
            ((void (__fastcall *)(struct IDataObject *))v30->lpVtbl->Release)(v30);
          }
          ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v32.Data1 + 16LL))(*(_QWORD *)&v32.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v32.Data4 + 16LL))(*(_QWORD *)v32.Data4);
  }
  return (unsigned int)ContextMenuReplaceVerbs;
}
