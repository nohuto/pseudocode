/*
 * XREFs of ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180449824
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180448410 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x180446884 (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180538DF4 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ResultsWrapIContextMenus(
        struct IContextMenuVtbl *a1,
        struct IContextMenu *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ContextMenuOnContextMenuArrayNoDuplicateVerbs; // edi
  struct IContextMenu *v8; // rax
  struct IContextMenu *v9; // rbx
  struct IContextMenu *v11[2]; // [rsp+20h] [rbp-48h] BYREF
  struct IUnknown *v12; // [rsp+30h] [rbp-38h]

  *a5 = 0LL;
  v12 = 0LL;
  v11[0] = a2;
  v11[1] = a3;
  ContextMenuOnContextMenuArrayNoDuplicateVerbs = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v11);
  if ( ContextMenuOnContextMenuArrayNoDuplicateVerbs >= 0 )
  {
    v8 = (struct IContextMenu *)operator new(0x90uLL);
    v9 = v8;
    v11[0] = v8;
    if ( v8 )
    {
      CContextMenuForwarder::CContextMenuForwarder((CContextMenuForwarder *)v8, v12);
      v9->lpVtbl = (struct IContextMenuVtbl *)&CResultsMenuWrap::`vftable'{for `IContextMenu3'};
      v9[1].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
      v9[2].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
      v9[3].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
      v9[4].lpVtbl = (struct IContextMenuVtbl *)&CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
      v9[5].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
      v9[6].lpVtbl = (struct IContextMenuVtbl *)&CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
      v9[17].lpVtbl = a1;
      (*((void (__fastcall **)(struct IContextMenuVtbl *))a1->QueryInterface + 1))(a1);
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = ((__int64 (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
                                                        v9,
                                                        a4,
                                                        a5);
      ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
    }
    else
    {
      ContextMenuOnContextMenuArrayNoDuplicateVerbs = -2147024882;
    }
    ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)ContextMenuOnContextMenuArrayNoDuplicateVerbs;
}
