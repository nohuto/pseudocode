/*
 * XREFs of EmpEvaluatePermuteRuleEntries
 * Callers:
 *     EmpEvaluatePermuteRuleEntries
 *     EmpEvaluateUpdateRuleEvalState
 * Callees:
 *     EmpEvaluatePermuteRuleEntries
 */

char __fastcall EmpEvaluatePermuteRuleEntries(__int64 a1, int a2, __int64 a3, char a4)
{
  char v5; // di
  __int64 i; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx
  char v10; // al
  __int64 v11; // rcx

  v5 = 1;
  if ( a2 )
  {
    if ( a4 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 48); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i);
        if ( v7 != a3 )
        {
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v7 + 40);
        }
      }
      return 0;
    }
    v8 = (unsigned int)(a2 - 1);
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (unsigned int)v8);
    if ( (_DWORD)v8 )
    {
      v10 = EmpEvaluatePermuteRuleEntries(a1, v8, a3, 0LL);
    }
    else
    {
      v10 = 1;
    }
    if ( v9 == a3 )
    {
      if ( v10 )
      {
        return v5;
      }
      return 0;
    }
    if ( v10 )
    {
      v11 = **(_QWORD **)(v9 + 32);
      if ( v11 == v9 + 40 )
      {
        *(_QWORD *)(v9 + 32) = *(_QWORD *)(v9 + 40);
        return v5;
      }
      *(_QWORD *)(v9 + 32) = v11;
    }
    return 0;
  }
  return v5;
}
