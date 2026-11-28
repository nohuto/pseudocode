/*
 * XREFs of ??0CBriefcasePropertyStore@@AEAA@PEAVCBriefcase@@@Z @ 0x1802C7C84
 * Callers:
 *     ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA054 (-s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CBriefcasePropertyStore *__fastcall CBriefcasePropertyStore::CBriefcasePropertyStore(
        CBriefcasePropertyStore *this,
        struct CBriefcase *a2)
{
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CBriefcasePropertyStore::`vftable'{for `IPropertyStore'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CBriefcasePropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
