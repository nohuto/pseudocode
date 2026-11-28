/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008E8C8
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180185210 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SetEvalStateEx @ 0x18008EEF8 (SetEvalStateEx.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180185210 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rdi
  struct IConditionVtbl *lpVtbl; // rax
  int DoesItemMatchConditionWorker; // esi
  int v10; // r15d
  int v11; // r14d
  BOOL v12; // ebx
  int v13; // eax
  struct ICondition *v15; // [rsp+30h] [rbp-10h] BYREF
  struct IEnumUnknown *v16; // [rsp+38h] [rbp-8h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF
  int v19; // [rsp+90h] [rbp+50h]

  v19 = a3;
  v5 = a5;
  if ( a5 )
    *a5 = 0;
  lpVtbl = a2->lpVtbl;
  v16 = 0LL;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v16);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v10 = 0;
    v15 = 0LL;
    v11 = 1;
    v12 = v5 != 0LL;
    while ( v11 != 2 || v12 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_11;
      if ( (int)SHNextObjectFromEnumUnknown(v16, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v15) < 0 )
        goto LABEL_8;
      v18 = 0;
      LODWORD(a5) = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v15,
                                       v19,
                                       (enum TRIBIT *)&a5,
                                       (int *)((unsigned __int64)&v18 & -(__int64)v12));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( (_DWORD)a5 )
        {
          if ( (_DWORD)a5 == 2 )
            v11 = 2;
          else
            v12 = v12 && ((_DWORD)a5 == 1 || v18);
        }
        else
        {
          v10 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
    }
    if ( DoesItemMatchConditionWorker < 0 )
      goto LABEL_11;
LABEL_8:
    if ( v11 == 2 )
      v13 = 2;
    else
      v13 = v10 == 0;
    *(_DWORD *)a4 = v13;
    if ( v5 && v11 == 2 )
      *v5 = v12;
LABEL_11:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)a4);
    ((void (__fastcall *)(struct IEnumUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
