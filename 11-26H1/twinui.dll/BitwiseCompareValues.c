/*
 * XREFs of ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall BitwiseCompareValues(PROPVARIANT *a1, PROPVARIANT *a2, int a3, int a4, int *a5)
{
  int v5; // r11d
  BOOL v6; // r10d
  BOOL v7; // eax

  v5 = 1;
  if ( a1->vt != a2->vt )
  {
    goto LABEL_9;
  }
  v6 = 0;
  v7 = 0;
  if ( a1->vt == 19 )
  {
    LOBYTE(v6) = (a2->lVal & a1->lVal) != 0;
    v7 = (a2->lVal & a1->lVal) == a1->lVal;
  }
  if ( a3 != 3 )
  {
    v6 = v7;
  }
  if ( v6 )
  {
    if ( a4 )
    {
      goto LABEL_10;
    }
  }
  else
  {
LABEL_9:
    if ( !a4 )
    {
LABEL_10:
      v5 = 0;
    }
  }
  *a5 = v5;
  return 0LL;
}
