/*
 * XREFs of EmpUpdateRuleState
 * Callers:
 *     EmClientQueryRuleState
 *     EmpRuleUpdateWorkerThread
 *     EmpUpdateRuleState
 * Callees:
 *     EmpEvaluateUpdateRuleEvalState
 *     EmpRuleStateChangeNotify
 *     EmpSearchTargetRuleList
 *     EmpUpdateRuleState
 */

void __fastcall EmpUpdateRuleState(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 i; // r8
  _QWORD *j; // rcx
  char v7; // di
  _QWORD *v8; // rcx
  _QWORD *v9; // rsi
  int *v10; // rax

  v2 = *(_DWORD *)(a1 + 16);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 48); i = (unsigned int)(i + 1) )
  {
    if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i) + 16LL) <= 0 )
    {
LABEL_8:
      v7 = 0;
      goto LABEL_9;
    }
  }
  for ( j = *(_QWORD **)(a1 + 64); j; j = (_QWORD *)*j )
  {
    if ( !*(_QWORD *)(*(j - 1) + 16LL) )
    {
      goto LABEL_8;
    }
  }
  v8 = *(_QWORD **)(a1 + 72);
  v7 = 1;
  while ( v8 )
  {
    if ( !*(_BYTE *)(*(v8 - 1) + 20LL) )
    {
      goto LABEL_8;
    }
    v8 = (_QWORD *)*v8;
  }
LABEL_9:
  if ( *(_BYTE *)(a1 + 20) != v7 )
  {
    v9 = *(_QWORD **)(a1 + 32);
    *(_BYTE *)(a1 + 20) = v7;
    while ( v9 )
    {
      EmpUpdateRuleState(*(v9 - 1), 0LL);
      v9 = (_QWORD *)*v9;
    }
  }
  *(_BYTE *)(a1 + 20) = v7;
  if ( v7 )
  {
    if ( v2 == 1 )
    {
      *(_DWORD *)(a1 + 16) = 0;
    }
    v10 = (int *)EmpSearchTargetRuleList(a1);
    if ( v10 && *v10 > 0 )
    {
      EmpEvaluateUpdateRuleEvalState((__int64)v10, a2);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 1;
  }
  if ( *(_DWORD *)(a1 + 16) != v2 )
  {
    EmpRuleStateChangeNotify(a1);
  }
}
