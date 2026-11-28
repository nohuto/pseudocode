/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18058CFE4
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058C498 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     GetLocaleFromCondition @ 0x18008F91C (GetLocaleFromCondition.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18008FA10 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CGrep::_DoesTextPropertyMatchCondition(
        CGrep *this,
        struct ICondition *a2,
        struct tagPROPVARIANT *a3,
        struct CConditionEvaluator *a4,
        int *a5)
{
  int v8; // ebx
  int LocaleFromCondition; // eax
  unsigned int v10; // r9d
  unsigned int v12; // [rsp+60h] [rbp-11h] BYREF
  enum tagCONDITION_OPERATION v13; // [rsp+64h] [rbp-Dh] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-9h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp+Fh] BYREF

  propkey.pid = 0;
  v13 = COP_IMPLICIT;
  pvar.bstrblobVal.pData = 0LL;
  *a5 = 0;
  propkey.fmtid = 0LL;
  *(_OWORD *)&pvar.vt = 0LL;
  v8 = SHGetComparisonInfo(a2, &propkey, &v13, &pvar);
  if ( v8 >= 0 )
  {
    v12 = 0;
    LocaleFromCondition = GetLocaleFromCondition(a2, (int *)&v12);
    v10 = v12;
    if ( LocaleFromCondition < 0 )
      v10 = 0;
    v8 = CConditionEvaluator::LikeOpCompareValues(a4, &pvar, a3, v13, &propkey, 0, 0, 0LL, 0, v10, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
