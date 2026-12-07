/*
 * XREFs of LdrpCondenseGraphRecurse
 * Callers:
 *     LdrpCondenseGraph
 *     LdrpCondenseGraphRecurse
 * Callees:
 *     LdrpCondenseGraphRecurse
 *     LdrpDestroyNode
 *     LdrpMergeNodes
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpCondenseGraphRecurse(__int64 a1, int *a2, _QWORD *a3)
{
  _QWORD *v3; // r15
  int v4; // eax
  _QWORD *v8; // r14
  __int64 result; // rax
  _QWORD *v10; // rdx
  _QWORD **v11; // r8
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // eax
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rcx
  _QWORD *v19; // [rsp+60h] [rbp+8h] BYREF

  ++*a2;
  v3 = (_QWORD *)(a1 + 64);
  v4 = *a2;
  *(_DWORD *)(a1 + 72) = *a2;
  *(_DWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 64) = *a3;
  v8 = *(_QWORD **)(a1 + 40);
  *a3 = a1 + 64;
  if ( v8 )
  {
    while ( 1 )
    {
      v8 = (_QWORD *)*v8;
      v14 = v8[1];
      if ( *(int *)(v14 + 56) <= 5 )
      {
        break;
      }
LABEL_10:
      if ( v8 == *(_QWORD **)(a1 + 40) )
      {
        goto LABEL_2;
      }
    }
    v15 = *(_DWORD *)(v14 + 72);
    if ( v15 )
    {
      if ( !*(_QWORD *)(v14 + 64) )
      {
LABEL_17:
        if ( *(_DWORD *)(v14 + 56) == -3 )
        {
          *(_DWORD *)(a1 + 56) = -3;
        }
        goto LABEL_10;
      }
    }
    else
    {
      LdrpCondenseGraphRecurse(v8[1], a2, a3);
      v15 = *(_DWORD *)(v14 + 32);
    }
    if ( *(_DWORD *)(a1 + 32) > v15 )
    {
      *(_DWORD *)(a1 + 32) = v15;
    }
    goto LABEL_17;
  }
LABEL_2:
  result = *(unsigned int *)(a1 + 72);
  if ( *(_DWORD *)(a1 + 32) == (_DWORD)result )
  {
    v10 = (_QWORD *)*a3;
    if ( *a3 )
    {
      v11 = (_QWORD **)*a3;
      *a3 = *v10;
    }
    else
    {
      v11 = (_QWORD **)a3;
    }
    v12 = *v11;
    v13 = 0LL;
    if ( v3 != v10 )
    {
      do
      {
        do
        {
          *v10 = v13;
          v13 = v10;
          v10 = v12;
        }
        while ( !v12 );
        v16 = (_QWORD *)*v12;
        *a3 = *v12;
        v12 = v16;
      }
      while ( v3 != v10 );
      v19 = v13;
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      LdrpMergeNodes(a1, &v19);
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      v17 = v19;
      while ( v17 )
      {
        v18 = v17;
        v17 = (_QWORD *)*v17;
        LdrpDestroyNode(v18 - 8);
      }
    }
    *v3 = 0LL;
    result = *(unsigned int *)(a1 + 56);
    if ( (_DWORD)result == 5 )
    {
      *(_DWORD *)(a1 + 56) = 6;
    }
  }
  return result;
}
