/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18051A1C4
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180519F30 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180519F30 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x18051B3B4 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  CConditionEvaluator *v6; // rdi
  int DoesItemMatchConditionWorker; // r15d
  int v8; // r12d
  int v9; // esi
  int *v10; // rax
  int v11; // eax
  enum TRIBIT *v12; // rdi
  struct ICondition *v17; // [rsp+48h] [rbp-30h] BYREF
  struct IEnumUnknown *v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h] BYREF

  v6 = this;
  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v18);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v8 = 0;
    v19 = 2;
    v9 = 1;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_20;
      if ( (int)SHNextObjectFromEnumUnknown(v18, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v17) < 0 )
        break;
      if ( !a5 || *a5 )
        v10 = 0LL;
      else
        v10 = a5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       v6,
                                       v17,
                                       a3,
                                       (enum TRIBIT *)&v19,
                                       v10);
      if ( !v19 )
        v8 = 1;
      ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
      v11 = v19;
      v6 = this;
      if ( v19 == 1 )
        goto LABEL_16;
    }
    v11 = v19;
LABEL_16:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_20:
      v12 = a4;
      goto LABEL_21;
    }
    if ( v11 != 1 )
      v9 = v8 == 0 ? 2 : 0;
    v12 = a4;
    *(_DWORD *)a4 = v9;
LABEL_21:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)v12);
    ((void (__fastcall *)(struct IEnumUnknown *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
