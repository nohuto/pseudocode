/*
 * XREFs of ??0CFSFolderViewCB@@QEAA@PEAVCFSFolder@@@Z @ 0x18006381C
 * Callers:
 *     CFSFolderCallback_Create @ 0x1800BE6EC (CFSFolderCallback_Create.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18006330C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::CFSFolderViewCB(
        CFSFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[54], 134364767);
  *((_QWORD *)this + 10) = a2;
  *(_QWORD *)this = &CFSFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CFSFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CFSFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CFSFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*((void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE **))*a2 + 1))(a2);
  return this;
}
