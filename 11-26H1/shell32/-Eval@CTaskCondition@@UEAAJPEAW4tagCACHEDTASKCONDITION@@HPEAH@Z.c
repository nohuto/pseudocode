/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1801B9B10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x1803910C8 (McTemplateU0zq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskCondition::Eval(
        CTaskCondition *this,
        enum tagCACHEDTASKCONDITION *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v7; // esi
  int *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // rdx

  if ( !a4 )
  {
    v7 = -2147024809;
LABEL_3:
    *a4 = 0;
    return v7;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    v7 = -2147418113;
    goto LABEL_3;
  }
  v8 = (int *)((char *)this + 40);
  if ( !a2 )
    goto LABEL_5;
  v7 = 0;
  if ( *v8 >= a3 )
    goto LABEL_3;
  v9 = *((unsigned int *)a2 + *v8);
  if ( (_DWORD)v9 )
  {
    *a4 = v9 == 1;
  }
  else
  {
LABEL_5:
    v7 = (*((__int64 (__fastcall **)(_QWORD, unsigned int *))this + 3))(*((_QWORD *)this + 4), a4);
    if ( (v7 & 0x80000000) != 0 )
    {
      *a4 = 0;
      return v7;
    }
    if ( a2 )
    {
      v11 = *v8;
      v9 = 3 * v11;
      if ( !*((_DWORD *)&off_1805F34B0 + 6 * v11 + 2) )
      {
        v9 = -*a4;
        *((_DWORD *)a2 + v11) = 2 - (*a4 != 0);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(v9, &Shell32_ControlPanel_TaskStateCondition, (&off_1805F34B0)[3 * *v8], *a4);
  if ( *((_DWORD *)this + 3) )
    *a4 = *a4 == 0;
  return v7;
}
