/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x180296F60
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180290BDC (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     GetLocaleFromCondition @ 0x1800FA4F4 (GetLocaleFromCondition.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029238C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180295284 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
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
  LCID Locale; // edx
  LCID v12; // [rsp+60h] [rbp-21h] BYREF
  enum tagCONDITION_OPERATION v13; // [rsp+64h] [rbp-1Dh] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-19h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp-1h] BYREF

  propkey.pid = 0;
  pvar.bstrblobVal.pData = 0LL;
  *a5 = 0;
  v13 = COP_IMPLICIT;
  propkey.fmtid = 0LL;
  *(_OWORD *)&pvar.vt = 0LL;
  v8 = SHGetComparisonInfo(a2, &propkey, &v13, &pvar);
  if ( v8 >= 0 )
  {
    v12 = 0;
    LocaleFromCondition = GetLocaleFromCondition(a2, (int *)&v12);
    Locale = v12;
    if ( LocaleFromCondition < 0 )
      Locale = 0;
    v8 = CConditionEvaluator::LikeOpCompareValues(a4, &pvar, a3, v13, &propkey, 0, 0, 0LL, 0, Locale, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
