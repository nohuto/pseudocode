/*
 * XREFs of ?_GetIEnumIDList@CSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18053F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSFToolbar::_GetIEnumIDList(CSFToolbar *this, int a2, struct IEnumIDList **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 26) + 32LL))(
           *((_QWORD *)this + 26),
           0LL,
           a2 | 0x1000u,
           a3);
}
