/*
 * XREFs of ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x18010ACBC
 * Callers:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x180107A84 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 * Callees:
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x18010A0C0 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_EvalCondition(struct ITaskCondition *a1, enum tagCACHEDTASKCONDITION *a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(CTaskCondition *, enum tagCACHEDTASKCONDITION *, int, int *); // rdi
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(__int64 (__fastcall **)(CTaskCondition *, enum tagCACHEDTASKCONDITION *, int, int *))(*(_QWORD *)a1 + 24LL);
  if ( v3 == CTaskCondition::Eval )
    v4 = CTaskCondition::Eval(a1, a2, a3, &v7);
  else
    v4 = v3(a1, a2, a3, &v7);
  v5 = v4;
  result = (unsigned int)v7;
  if ( v5 < 0 )
    return 0LL;
  return result;
}
