/*
 * XREFs of ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18036C5B8
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036C7F0 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18006330C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonPlacesViewCB_Create(const struct _ITEMIDLIST_ABSOLUTE *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // esi
  CBaseShellFolderViewCB *v6; // rax
  CBaseShellFolderViewCB *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CBaseShellFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v7 = v6;
  if ( v6 )
  {
    CBaseShellFolderViewCB::CBaseShellFolderViewCB(v6, a1, 145439);
    *(_QWORD *)v7 = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
    *((_QWORD *)v7 + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v7 + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
    *((_QWORD *)v7 + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
    *((_QWORD *)v7 + 4) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CBaseShellFolderViewCB *, GUID *, void **))v7)(
           v7,
           &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           a3);
    (*(void (__fastcall **)(CBaseShellFolderViewCB *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
