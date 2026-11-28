/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023F6A4
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18023F4D4 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18024092C (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v9; // ebx
  enum tagCONDITION_OPERATION v11; // [rsp+40h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-70h] BYREF
  struct _tagpropertykey v13; // [rsp+60h] [rbp-58h] BYREF

  if ( a5 )
    *a5 = 0;
  v9 = SHGetComparisonInfo(a2, &v13, &v11, &pvar);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CConditionEvaluator *, PROPVARIANT *, struct _tagpropertykey *, _QWORD, struct ICondition *, int, enum TRIBIT *, int *))(*(_QWORD *)this + 16LL))(
           this,
           &pvar,
           &v13,
           (unsigned int)v11,
           a2,
           a3,
           a4,
           a5);
    PropVariantClear_0(&pvar);
  }
  return (unsigned int)v9;
}
