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
  int v6; // r10d
  int v7; // eax
  _BOOL8 v8; // rcx
  int v9; // eax

  v6 = 1;
  if ( a1->vt != a2->vt )
  {
    goto LABEL_12;
  }
  if ( a1->vt == 19 )
  {
    v7 = a2->lVal & a1->lVal;
    v8 = v7 != 0;
    if ( v7 == a1->lVal )
    {
      v9 = 1;
      goto LABEL_7;
    }
  }
  else
  {
    LODWORD(v8) = 0;
  }
  v9 = 0;
LABEL_7:
  if ( a3 != 3 )
  {
    LODWORD(v8) = v9;
  }
  if ( v8 )
  {
    if ( a4 )
    {
      goto LABEL_13;
    }
    goto LABEL_14;
  }
LABEL_12:
  if ( !a4 )
  {
LABEL_13:
    v6 = 0;
  }
LABEL_14:
  *a5 = v6;
  return 0LL;
}
