/*
 * XREFs of ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180427EE4
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180428180 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180028D4C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonPlacesViewCB_Create(const struct _ITEMIDLIST_ABSOLUTE *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CBaseShellFolderViewCB *v6; // rax
  CBaseShellFolderViewCB *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CBaseShellFolderViewCB *)operator new(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    CBaseShellFolderViewCB::CBaseShellFolderViewCB(v6, a1);
    *(_QWORD *)v7 = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
    *((_QWORD *)v7 + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v7 + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
    *((_QWORD *)v7 + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
    *((_QWORD *)v7 + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
    *((_QWORD *)v7 + 5) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
    v5 = (**(__int64 (__fastcall ***)(CBaseShellFolderViewCB *, GUID *, void **))v7)(
           v7,
           &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           a3);
    (*(void (__fastcall **)(CBaseShellFolderViewCB *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
