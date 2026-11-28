/*
 * XREFs of ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18058B7C8
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008E0D0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18008F0D0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18008F2F0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitwiseCompareValues(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v6; // r10d
  int v7; // eax
  BOOL v8; // ecx
  int v9; // eax

  v6 = 1;
  if ( *(_WORD *)a1 != *(_WORD *)a2 )
    goto LABEL_12;
  if ( *(_WORD *)a1 == 19 )
  {
    v7 = *(_DWORD *)(a2 + 8) & *(_DWORD *)(a1 + 8);
    v8 = v7 != 0;
    if ( v7 == *(_DWORD *)(a1 + 8) )
    {
      v9 = 1;
      goto LABEL_7;
    }
  }
  else
  {
    v8 = 0;
  }
  v9 = 0;
LABEL_7:
  if ( a3 != 3 )
    v8 = v9;
  if ( v8 )
  {
    if ( a4 )
      goto LABEL_13;
    goto LABEL_14;
  }
LABEL_12:
  if ( !a4 )
LABEL_13:
    v6 = 0;
LABEL_14:
  *a5 = v6;
  return 0LL;
}
