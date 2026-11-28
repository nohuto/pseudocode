/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x180109EB0
 * Callers:
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x180109F40 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(LPVOID *a1, void *a2)
{
  CTaskCondition *v3; // rdi
  unsigned int (*v5)(CTaskCondition *__hidden); // rbx

  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[10]);
  CoTaskMemFree(a1[6]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[11]);
  v3 = (CTaskCondition *)a1[7];
  a1[7] = 0LL;
  if ( v3 )
  {
    v5 = *(unsigned int (**)(CTaskCondition *__hidden))(*(_QWORD *)v3 + 16LL);
    if ( v5 == CTaskCondition::Release )
      CTaskCondition::Release(v3);
    else
      ((void (__fastcall *)(CTaskCondition *))v5)(v3);
  }
  return 1LL;
}
