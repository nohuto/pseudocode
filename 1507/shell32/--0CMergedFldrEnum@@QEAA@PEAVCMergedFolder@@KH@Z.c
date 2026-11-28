/*
 * XREFs of ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x1802C0324
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x1802C0F44 (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1802C1070 (-Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::CMergedFldrEnum(
        CMergedFldrEnum *this,
        struct CMergedFolder *a2,
        int a3,
        int a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = a4;
  (*(void (__fastcall **)(struct CMergedFolder *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
