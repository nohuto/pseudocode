/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x18010A0C0
 * Callers:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x18010ACBC (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskCondition::Eval(CTaskCondition *this, enum tagCACHEDTASKCONDITION *a2, int a3, int *a4)
{
  int v4; // ebx
  __int64 (__fastcall *v8)(_QWORD, int *); // r15
  unsigned int v9; // ebp
  __int64 v10; // rcx
  __int64 v12; // rdx

  v4 = 0;
  if ( !a4 )
  {
    v9 = -2147024809;
    goto LABEL_17;
  }
  v8 = (__int64 (__fastcall *)(_QWORD, int *))*((_QWORD *)this + 3);
  if ( !v8 )
  {
    v9 = -2147418113;
    goto LABEL_17;
  }
  v9 = 0;
  if ( !a2 )
    goto LABEL_11;
  if ( *((_DWORD *)this + 10) >= a3 )
  {
LABEL_17:
    *a4 = 0;
    return v9;
  }
  v10 = *((unsigned int *)a2 + *((int *)this + 10));
  if ( (_DWORD)v10 )
  {
    *a4 = v10 == 1;
    goto LABEL_7;
  }
LABEL_11:
  v9 = v8(*((_QWORD *)this + 4), a4);
  if ( (v9 & 0x80000000) != 0 )
  {
LABEL_16:
    *a4 = v4;
    return v9;
  }
  if ( a2 )
  {
    v12 = *((int *)this + 10);
    v10 = 3 * v12;
    if ( !*((_DWORD *)&off_18064D770 + 6 * v12 + 2) )
    {
      v10 = (unsigned int)-*a4;
      *((_DWORD *)a2 + v12) = 2 - (*a4 != 0);
    }
  }
LABEL_7:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(v10, &Shell32_ControlPanel_TaskStateCondition, (&off_18064D770)[3 * *((int *)this + 10)], *a4);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
    goto LABEL_16;
  }
  return v9;
}
