/*
 * XREFs of ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x180402AE0
 * Callers:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1801ECE00 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPL_EvalCondition(struct ITaskCondition *a1, enum tagCACHEDTASKCONDITION *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = 0;
  if ( (*(int (__fastcall **)(struct ITaskCondition *, enum tagCACHEDTASKCONDITION *, __int64, unsigned int *))(v3 + 24))(
         a1,
         a2,
         a3,
         &v5) >= 0 )
    return v5;
  else
    return 0LL;
}
