/*
 * XREFs of ?CommitChanges@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805C4170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::CommitChanges(CGroupsLayoutResolver *this)
{
  __int64 (__fastcall *v1)(CGroupsLayoutResolver *); // rbx

  v1 = *(__int64 (__fastcall **)(CGroupsLayoutResolver *))(*(_QWORD *)this + 352LL);
  *(_OWORD *)((char *)this + 248) = xmmword_1806BABC8;
  return v1(this);
}
