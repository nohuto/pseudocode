/*
 * XREFs of ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18008FDA8
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18008F0D0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18008F2F0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18008FECC (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall _SimpleOpCompareValues(
        PROPVARIANT *propvarSrc,
        PROPVARIANT *propvar1,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  VARTYPE vt; // r9
  PROPVARIANT *v8; // rbx
  const PROPVARIANT *v9; // r14
  int v10; // eax
  unsigned int v11; // ebx
  HRESULT v13; // eax
  PROPVARIANT *p_pvar; // r8
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF

  vt = propvarSrc->vt;
  v8 = propvar1;
  v9 = propvarSrc;
  *a5 = 0;
  if ( vt == propvar1->vt || vt && propvar1->vt )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( vt != propvar1->vt && vt != 1 && propvar1->vt != 1 )
    {
      if ( PropVariantChangeType(&pvar, propvar1, 0, vt) < 0 )
      {
        v13 = PropVariantChangeType(&pvar, v9, 0, v8->vt);
        p_pvar = &pvar;
        if ( v13 < 0 )
          p_pvar = (PROPVARIANT *)v9;
        v9 = p_pvar;
      }
      else
      {
        v8 = &pvar;
      }
    }
    v10 = PropVariantCompareEx(v8, v9, PVCU_DEFAULT, 0);
    v11 = _SimpleOpCompareResult(v10, a3, a4, a5);
    PropVariantClear(&pvar);
  }
  else
  {
    v11 = 0;
    if ( a4 )
    {
      if ( a3 != COP_EQUAL )
        return v11;
      goto LABEL_11;
    }
    if ( a3 == COP_NOTEQUAL )
LABEL_11:
      *a5 = 1;
  }
  return v11;
}
