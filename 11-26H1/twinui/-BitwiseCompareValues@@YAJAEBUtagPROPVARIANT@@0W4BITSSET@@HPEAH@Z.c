/*
 * XREFs of ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18028B4D8
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180088BC4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800954EC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802992B0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitwiseCompareValues(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r11d
  BOOL v6; // r10d
  BOOL v7; // eax

  v5 = 1;
  if ( *(_WORD *)a1 != *(_WORD *)a2 )
    goto LABEL_9;
  v6 = 0;
  v7 = 0;
  if ( *(_WORD *)a1 == 19 )
  {
    LOBYTE(v6) = (*(_DWORD *)(a2 + 8) & *(_DWORD *)(a1 + 8)) != 0;
    v7 = (*(_DWORD *)(a2 + 8) & *(_DWORD *)(a1 + 8)) == *(_DWORD *)(a1 + 8);
  }
  if ( a3 != 3 )
    v6 = v7;
  if ( v6 )
  {
    if ( a4 )
      goto LABEL_10;
  }
  else
  {
LABEL_9:
    if ( !a4 )
LABEL_10:
      v5 = 0;
  }
  *a5 = v5;
  return 0LL;
}
