/*
 * XREFs of ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC908
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x180359EC0 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180118D3C (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CFEB0 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEAA_NXZ @ 0x1802E3F3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT v9; // edi
  CDefBackgroundMenuCB *v10; // rax
  const struct _GUID *v11; // rdx
  IContextMenuCB *v12; // rbx
  IShellFolder *v14; // [rsp+28h] [rbp-49h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF

  lpVtbl = a1->lpVtbl;
  v14 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolder **))lpVtbl->QueryInterface)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v14);
  if ( v9 >= 0 )
  {
    v10 = (CDefBackgroundMenuCB *)operator new(0x18uLL);
    if ( v10 )
      v12 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v10, a2);
    else
      v12 = 0LL;
    if ( v12 )
    {
      pdcm.psf = v14;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v12;
      pdcm.pidlFolder = a2;
      memset(&pdcm.cidl, 0, 40);
      v9 = SetAssociationInfoForBackgroundMenu(a2, v11, (void **)&pdcm.punkAssociationInfo);
      if ( v9 >= 0 )
      {
        v9 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::GetImpl'::`2'::impl) )
          SafeRelease<IUpdatableItemSet>((__int64 *)&pdcm.punkAssociationInfo);
        else
          ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
      }
      ((void (__fastcall *)(IContextMenuCB *))v12->lpVtbl->Release)(v12);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__fastcall *)(IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v9;
}
