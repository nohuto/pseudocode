/*
 * XREFs of EmpFreeLogicNodeLink
 * Callers:
 *     EmpFreeLogicNodeLink
 *     EmpFreeRuleParserStack
 * Callees:
 *     EmpFreeLogicNodeLink
 *     ExFreePoolWithTag
 */

void __fastcall EmpFreeLogicNodeLink(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx
  void *v4; // rcx

  if ( a1 )
  {
    if ( *(_DWORD *)a1 == 2 )
    {
      v2 = (_QWORD *)a1[1];
      if ( v2 )
      {
        EmpFreeLogicNodeLink(v2[1]);
        EmpFreeLogicNodeLink(v2[4]);
        v3 = (void *)v2[3];
        if ( v3 )
        {
          ExFreePoolWithTag(v3, 'tsME');
          v2[3] = 0LL;
        }
        v4 = (void *)v2[6];
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 'tsME');
          v2[6] = 0LL;
        }
        ExFreePoolWithTag(v2, 'tsME');
      }
    }
    ExFreePoolWithTag(a1, 'tsME');
  }
}
