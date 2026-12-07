/*
 * XREFs of EmpEvaluateUpdateRuleEvalState
 * Callers:
 *     EmpUpdateRuleState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EmpEvaluatePermuteRuleEntries
 *     EmpEvaluateTargetRule
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall EmpEvaluateUpdateRuleEvalState(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 i; // rdi
  __int64 v7; // rcx
  _QWORD **v8; // rax
  _QWORD *v9; // r14
  _QWORD *Pool2; // rdi
  int v11; // ebp
  __int64 j; // r8

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v2 + 20) )
  {
    v5 = *(unsigned int *)(v2 + 48);
    for ( i = 0LL; (unsigned int)i < (unsigned int)v5; i = (unsigned int)(i + 1) )
    {
      v7 = *(_QWORD *)(v2 + 56);
      v8 = (_QWORD **)(*(_QWORD *)(v7 + 8 * i) + 56LL);
      v9 = *v8;
      while ( v9 != v8 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 8 * i), *(v9 - 1));
        v7 = *(_QWORD *)(v2 + 56);
        v9 = (_QWORD *)*v9;
        v8 = (_QWORD **)(*(_QWORD *)(v7 + 8 * i) + 56LL);
      }
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 8 * i) + 40LL) == *(_QWORD *)(v7 + 8 * i) + 40LL )
      {
        *(_DWORD *)(v2 + 16) = 0;
        return;
      }
    }
    Pool2 = 0LL;
    if ( !(_DWORD)v5 || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v5, 'veME')) != 0LL )
    {
      v11 = 0;
      EmpEvaluatePermuteRuleEntries(v2, v5, a2, 1);
      while ( 1 )
      {
        for ( j = 0LL; (unsigned int)j < (unsigned int)v5; j = (unsigned int)(j + 1) )
        {
          Pool2[j] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 56) + 8 * j) + 32LL) - 16LL;
        }
        if ( (unsigned int)EmpEvaluateTargetRule(a1, (__int64)Pool2, v5) == 2 )
        {
          break;
        }
        if ( EmpEvaluatePermuteRuleEntries(v2, v5, a2, 0) )
        {
          goto LABEL_20;
        }
      }
      v11 = 2;
LABEL_20:
      *(_DWORD *)(v2 + 16) = v11;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'veME');
      }
    }
  }
  else
  {
    *(_DWORD *)(v2 + 16) = 1;
  }
}
