/*
 * XREFs of sub_18017760B @ 0x18017760B
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall sub_18017760B(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  CStateChangeRegistryPackageChangeListener::SetProgressForApp(*(LPWSTR *)(a2 + 120), *(_QWORD *)(a2 + 112), a3, a4);
}
