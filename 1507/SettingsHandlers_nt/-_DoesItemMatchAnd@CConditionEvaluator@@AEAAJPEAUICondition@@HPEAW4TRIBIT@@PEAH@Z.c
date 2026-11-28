/*
 * XREFs of ?_DoesItemMatchAnd@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023F320
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023F4D4 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EFE04 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023F4D4 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x18024071C (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchAnd(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  const struct _GUID *v5; // rdx
  int DoesItemMatchConditionWorker; // r15d
  int v7; // r12d
  BOOL v8; // esi
  int v9; // r13d
  int v10; // eax
  enum TRIBIT *v11; // rcx
  struct ICondition *v17; // [rsp+50h] [rbp-28h] BYREF
  struct IEnumUnknown *v18; // [rsp+58h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-18h] BYREF
  int v20; // [rsp+64h] [rbp-14h] BYREF

  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v18);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v7 = 1;
    v8 = a5 != 0LL;
    v9 = 0;
    while ( v7 != 2 || v8 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_27;
      if ( (int)SHNextObjectFromEnumUnknown(v18, v5, (void **)&v17) < 0 )
        break;
      v20 = 0;
      v19 = 0;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v17,
                                       a3,
                                       (enum TRIBIT *)&v19,
                                       (int *)((unsigned __int64)&v20 & -(__int64)v8));
      if ( DoesItemMatchConditionWorker >= 0 )
      {
        if ( v19 )
        {
          if ( v19 == 2 )
            v7 = 2;
          else
            v8 = v8 && (v19 == 1 || v20);
        }
        else
        {
          v9 = 1;
        }
      }
      ((void (__fastcall *)(struct ICondition *))v17->lpVtbl->Release)(v17);
    }
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_27:
      v11 = a4;
      goto LABEL_28;
    }
    if ( v7 == 2 )
      v10 = 2;
    else
      v10 = v9 == 0;
    v11 = a4;
    *(_DWORD *)a4 = v10;
    if ( a5 && v7 == 2 )
      *a5 = v8;
LABEL_28:
    SetEvalStateEx(a2, L"ES", *(unsigned int *)v11);
    ((void (__fastcall *)(struct IEnumUnknown *))v18->Release)(v18);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
