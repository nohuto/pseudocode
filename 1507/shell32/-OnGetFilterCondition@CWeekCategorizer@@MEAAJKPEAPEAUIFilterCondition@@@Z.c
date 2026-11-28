/*
 * XREFs of ?OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802226B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFilterName@CWeekCategorizer@@IEAAJKPEAGK@Z @ 0x1802240DC (-_GetFilterName@CWeekCategorizer@@IEAAJKPEAGK@Z.c)
 *     CreateFilterConditionValueEx @ 0x180518210 (CreateFilterConditionValueEx.c)
 */

__int64 __fastcall CWeekCategorizer::OnGetFilterCondition(
        CWeekCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3,
        unsigned int a4)
{
  int v5; // edx
  int FilterName; // ebx
  PROPVARIANT pvar; // [rsp+40h] [rbp-838h] BYREF
  unsigned __int16 v9[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  FilterName = CWeekCategorizer::_GetFilterName(this, a2, v9, a4);
  if ( FilterName >= 0 )
  {
    pvar.vt = 19;
    pvar.lVal = a2;
    FilterName = CreateFilterConditionValueEx((unsigned int)v9, v5, (unsigned int)&PKEY_Week, 1, (__int64)&pvar);
    PropVariantClear(&pvar);
  }
  return (unsigned int)FilterName;
}
