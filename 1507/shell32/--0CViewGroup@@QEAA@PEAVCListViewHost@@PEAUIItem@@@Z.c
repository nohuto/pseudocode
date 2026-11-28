/*
 * XREFs of ??0CViewGroup@@QEAA@PEAVCListViewHost@@PEAUIItem@@@Z @ 0x18041BF0C
 * Callers:
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x18041C178 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CViewGroup *__fastcall CViewGroup::CViewGroup(CViewGroup *this, struct CListViewHost *a2, struct IItem *a3)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 7) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 36);
  *((_QWORD *)this + 4) = a3;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a3 + 8LL))(a3);
  return this;
}
