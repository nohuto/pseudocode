/*
 * XREFs of RtlpLookupDynamicFunctionEntry
 * Callers:
 *     RtlLookupFunctionEntry
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpLookupDynamicFunctionEntry(unsigned __int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  int v8; // eax
  __int64 v9; // rbp
  unsigned int *v10; // r14
  __int64 (__fastcall *v11)(unsigned __int64, __int64); // rdi
  __int64 v12; // rbx
  __int64 result; // rax
  int v14; // edx
  unsigned int *v15; // rbx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  unsigned int *v18; // rdi
  bool v19; // sf
  int v20; // edx
  int v21; // r9d
  int v22; // r8d
  unsigned __int64 v23; // rsi
  unsigned int i; // ebx

  RtlAcquireSRWLockShared(&RtlpDynamicFunctionTableLock);
  v4 = (_QWORD *)RtlpDynamicCallbackTableTreeMin;
  if ( RtlpDynamicCallbackTableTreeMin )
  {
    do
    {
      if ( a1 < *(v4 - 7) )
      {
        v4 = (_QWORD *)*v4;
      }
      else
      {
        if ( a1 < *(v4 - 6) )
        {
          v5 = v4 - 11;
          goto LABEL_12;
        }
        v4 = (_QWORD *)v4[1];
      }
    }
    while ( v4 );
  }
  v4 = (_QWORD *)RtlpDynamicCallbackTableTreeMax;
  if ( RtlpDynamicCallbackTableTreeMax )
  {
    do
    {
      if ( a1 >= *(v4 - 10) )
      {
        if ( a1 < *(v4 - 9) )
        {
          break;
        }
        v4 = (_QWORD *)v4[1];
      }
      else
      {
        v4 = (_QWORD *)*v4;
      }
    }
    while ( v4 );
  }
  v5 = v4 - 14;
LABEL_12:
  if ( !v4 )
  {
    v6 = (_QWORD *)RtlpDynamicFunctionTableTreeMin;
    if ( RtlpDynamicFunctionTableTreeMin )
    {
      do
      {
        if ( a1 < *(v6 - 7) )
        {
          v6 = (_QWORD *)*v6;
        }
        else
        {
          if ( a1 < *(v6 - 6) )
          {
            break;
          }
          v6 = (_QWORD *)v6[1];
        }
      }
      while ( v6 );
      if ( v6 )
      {
        v5 = v6 - 11;
        goto LABEL_25;
      }
    }
    v7 = (_QWORD *)RtlpDynamicFunctionTableTreeMax;
    if ( !RtlpDynamicFunctionTableTreeMax )
    {
      goto LABEL_57;
    }
    while ( 1 )
    {
      if ( a1 >= *(v7 - 10) )
      {
        if ( a1 < *(v7 - 9) )
        {
LABEL_23:
          if ( v7 )
          {
            v5 = v7 - 14;
            break;
          }
LABEL_57:
          RtlReleaseSRWLockShared(&RtlpDynamicFunctionTableLock);
          return 0LL;
        }
        v7 = (_QWORD *)v7[1];
      }
      else
      {
        v7 = (_QWORD *)*v7;
      }
      if ( !v7 )
      {
        goto LABEL_23;
      }
    }
  }
LABEL_25:
  v8 = *((_DWORD *)v5 + 20);
  v9 = v5[6];
  v10 = (unsigned int *)v5[2];
  if ( !v8 || v8 == 3 )
  {
    v14 = *((_DWORD *)v5 + 21);
    v15 = 0LL;
    if ( !v14 )
    {
      goto LABEL_47;
    }
    v16 = a1 - v9;
    v17 = v10[3 * (v14 - 1)];
    v18 = &v10[3 * (v14 - 1)];
    if ( v16 < v17 )
    {
      v19 = v14 - 2 < 0;
      v20 = v14 - 2;
      v21 = 0;
      if ( !v19 )
      {
        do
        {
          v22 = (v21 + v20) >> 1;
          v18 = &v10[3 * v22];
          v17 = *v18;
          if ( v16 < v17 )
          {
            v20 = v22 - 1;
          }
          else
          {
            if ( v16 < v18[3] )
            {
              break;
            }
            v21 = v22 + 1;
          }
        }
        while ( v20 >= v21 );
      }
    }
    if ( v16 >= (unsigned int)v17 && v16 < v18[1] )
    {
      RtlReleaseSRWLockShared(&RtlpDynamicFunctionTableLock);
      v15 = v18;
      if ( v18 )
      {
        *a2 = v9;
      }
    }
    else
    {
LABEL_47:
      RtlReleaseSRWLockShared(&RtlpDynamicFunctionTableLock);
    }
    return (__int64)v15;
  }
  else
  {
    if ( v8 == 1 )
    {
      v23 = a1 - v9;
      for ( i = 0; i < *((_DWORD *)v5 + 21); ++i )
      {
        if ( v23 >= *v10 && v23 < v10[1] )
        {
          RtlReleaseSRWLockShared(&RtlpDynamicFunctionTableLock);
          result = (__int64)v10;
          *a2 = v9;
          return result;
        }
        v10 += 3;
      }
      goto LABEL_57;
    }
    v11 = (__int64 (__fastcall *)(unsigned __int64, __int64))v5[7];
    v12 = v5[8];
    RtlReleaseSRWLockShared(&RtlpDynamicFunctionTableLock);
    *a2 = v9;
    return v11(a1, v12);
  }
}
