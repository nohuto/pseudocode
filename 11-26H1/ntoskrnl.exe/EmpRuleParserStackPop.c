/*
 * XREFs of EmpRuleParserStackPop
 * Callers:
 *     EmpFreeRuleParserStack
 *     EmpParseRuleExpression
 * Callees:
 *     ExFreePoolWithTag
 */

char __fastcall EmpRuleParserStackPop(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  _QWORD *v6; // rdx

  v6 = *(_QWORD **)(a1 + 8);
  if ( !v6 )
  {
    return 0;
  }
  *(_QWORD *)(a1 + 8) = *v6;
  --*(_DWORD *)a1;
  *a3 = *(v6 - 3);
  *a4 = *(v6 - 2);
  *a5 = *((_DWORD *)v6 - 2);
  *a2 = *((_DWORD *)v6 - 8);
  ExFreePoolWithTag(v6 - 4, 'tsME');
  return 1;
}
