/*
 * XREFs of ArbTestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ArbpBuildAllocationStack
 *     RtlCopyRangeList
 *     RtlFreeRangeList
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 **a2)
{
  __int64 *v2; // r8
  int v5; // eax
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 *v10; // r8
  __int64 v11; // rbp
  unsigned __int64 i; // rbx
  int v13; // eax
  __int64 *v14; // rdx
  char v15; // cl
  __int64 *v16; // r9
  __int64 **v17; // rcx
  __int64 v18; // rax
  __int64 result; // rax

  v2 = a2[2];
  if ( v2 )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, *((unsigned int *)a2 + 2), v2, *(_QWORD *)(a1 + 48));
  }
  else
  {
    v5 = RtlCopyRangeList(*(_QWORD *)(a1 + 48), *(__int64 **)(a1 + 40));
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_26;
  }
  v7 = 0;
  v8 = 0LL;
  v9 = **a2;
  while ( 1 )
  {
    v10 = *a2;
    if ( *a2 == (__int64 *)v9 )
    {
      break;
    }
    if ( !a2[2] )
    {
      v11 = *(_QWORD *)(v9 + 32);
      if ( v8 != v11 )
      {
        v6 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(v9 + 32));
        if ( v6 < 0 )
        {
          goto LABEL_26;
        }
        v8 = v11;
      }
    }
    *(_QWORD *)(v9 + 48) = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      for ( i = *(_QWORD *)(v9 + 24);
            i < *(_QWORD *)(v9 + 24) + 32 * (unsigned __int64)*(unsigned int *)(v9 + 16);
            i += 32LL )
      {
        v13 = guard_dispatch_icall_no_overrides(i);
        if ( v13 < 0 )
        {
          v6 = -1073741438;
          goto LABEL_26;
        }
        *(_QWORD *)(v9 + 48) += v13;
      }
    }
    v9 = *(_QWORD *)v9;
    ++v7;
  }
  do
  {
    v14 = (__int64 *)*v10;
    v15 = 1;
    if ( (__int64 *)*v10 == v10 )
    {
      break;
    }
    do
    {
      v16 = (__int64 *)*v14;
      if ( (__int64 *)*v14 == v10 )
      {
        break;
      }
      if ( v14[6] > v16[6] )
      {
        v17 = (__int64 **)v14[1];
        v18 = *v16;
        *v17 = v16;
        *(_QWORD *)(v18 + 8) = v14;
        *v14 = v18;
        v14[1] = (__int64)v16;
        v16[1] = (__int64)v17;
        v15 = 0;
        *v16 = (__int64)v14;
      }
      v14 = (__int64 *)*v14;
    }
    while ( v14 != v10 );
  }
  while ( !v15 );
  v6 = ArbpBuildAllocationStack(a1, *a2, v7);
  if ( v6 < 0 || (result = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a1 + 112)), v6 = result, (int)result < 0) )
  {
LABEL_26:
    RtlFreeRangeList(*(_QWORD **)(a1 + 48));
    return (unsigned int)v6;
  }
  return result;
}
