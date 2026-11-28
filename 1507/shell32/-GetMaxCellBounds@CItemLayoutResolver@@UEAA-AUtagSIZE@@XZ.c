/*
 * XREFs of ?GetMaxCellBounds@CItemLayoutResolver@@UEAA?AUtagSIZE@@XZ @ 0x1805C7610
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct tagSIZE __fastcall CItemLayoutResolver::GetMaxCellBounds(CItemLayoutResolver *this, _QWORD *a2)
{
  __int64 v3; // rcx
  struct tagSIZE result; // rax

  v3 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
  result = (struct tagSIZE)a2;
  *a2 = v3;
  return result;
}
