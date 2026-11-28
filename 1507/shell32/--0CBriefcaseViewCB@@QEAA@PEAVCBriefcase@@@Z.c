/*
 * XREFs of ??0CBriefcaseViewCB@@QEAA@PEAVCBriefcase@@@Z @ 0x1802C7D50
 * Callers:
 *     ?_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z @ 0x1802C9B6C (-_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18006330C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CBriefcaseViewCB *__fastcall CBriefcaseViewCB::CBriefcaseViewCB(
        CBriefcaseViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[54], 201832959);
  *((_QWORD *)this + 11) = a2;
  *(_QWORD *)this = &CBriefcaseViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CBriefcaseViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBriefcaseViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CBriefcaseViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBriefcaseViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBriefcaseViewCB::`vftable';
  (*(void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)a2[3] + 8LL))(a2[3]);
  return this;
}
