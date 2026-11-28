/*
 * XREFs of ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800868B8 (--1CDefView@@EEAA@XZ.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FD1C0 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180107000 (-CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A5B10 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18037A360 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18038CFF0 (-CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??_GCFolder2Shim@@AEAAPEAXI@Z @ 0x180409374 (--_GCFolder2Shim@@AEAAPEAXI@Z.c)
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180436200 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180481B80 (-CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800630C0 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall SafeRelease<IShellFolderViewCB>(CBaseShellFolderViewCB **a1)
{
  CBaseShellFolderViewCB *v1; // rbx
  unsigned int (*v2)(CBaseShellFolderViewCB *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (**)(CBaseShellFolderViewCB *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CBaseShellFolderViewCB::Release )
      return CBaseShellFolderViewCB::Release(v1);
    else
      return ((__int64 (__fastcall *)(CBaseShellFolderViewCB *))v2)(v1);
  }
  return result;
}
