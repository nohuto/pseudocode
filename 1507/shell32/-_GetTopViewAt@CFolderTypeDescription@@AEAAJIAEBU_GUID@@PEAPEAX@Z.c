/*
 * XREFs of ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180206638
 * Callers:
 *     ??$ExecuteReader@V_lambda_329960679351c27148aa420f2e078c6c_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_329960679351c27148aa420f2e078c6c_@@@Z @ 0x18020374C (--$ExecuteReader@V_lambda_329960679351c27148aa420f2e078c6c_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     sub_1802044A8 @ 0x1802044A8 (sub_1802044A8.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewAt(HDSA *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ****ItemPtr)(_QWORD, const struct _GUID *, void **); // rax

  ItemPtr = (__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))g_pfn_DSA_GetItemPtr(this[148], a2);
  if ( ItemPtr )
    return (**ItemPtr[3])(ItemPtr[3], a3, a4);
  else
    return 2147500037LL;
}
