/*
 * XREFs of ??0CNetFolderViewCB@@QEAA@PEAVCNetFolder@@@Z @ 0x180447548
 * Callers:
 *     CNetFolderViewCB_CreateInstance @ 0x180447A54 (CNetFolderViewCB_CreateInstance.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18006330C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::CNetFolderViewCB(
        CNetFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[18], 143391);
  *((_QWORD *)this + 10) = a2;
  *(_QWORD *)this = &CNetFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CNetFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)a2[3] + 8LL))(a2[3]);
  return this;
}
