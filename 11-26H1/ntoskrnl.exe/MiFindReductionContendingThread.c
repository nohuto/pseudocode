/*
 * XREFs of MiFindReductionContendingThread
 * Callers:
 *     MiReduceZeroingThreads
 * Callees:
 *     MiEngineAffinity
 *     MiZeroThreadContending
 */

_QWORD *__fastcall MiFindReductionContendingThread(__int64 a1, int a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // r15d
  _QWORD *result; // rax
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *j; // rsi
  unsigned int v15; // ecx
  _QWORD *v16; // rdx
  _QWORD *i; // rcx

  if ( !*(_DWORD *)a1 )
  {
    v16 = (_QWORD *)(a1 + 168);
    for ( i = *(_QWORD **)(a1 + 168); i != v16; i = (_QWORD *)*i )
    {
      if ( (*(_DWORD *)(i - 4) & 2) == 0 )
      {
        result = i - 20;
        ++*(_DWORD *)(a1 + 220);
        return result;
      }
    }
    return 0LL;
  }
  v4 = MiEngineAffinity(a1);
  v5 = 0LL;
  v6 = *((_DWORD *)v4 + 2);
  if ( v6 )
  {
    do
    {
      v7 = 6 * v5;
      v5 = (unsigned int)(v5 + 1);
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v7 + 36) = 0;
    }
    while ( (unsigned int)v5 < v6 );
  }
  v8 = 0;
LABEL_5:
  if ( v8 >= v6 || !v6 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(a1 + 88);
  v11 = 0LL;
  v12 = 0LL;
  do
  {
    v13 = v10 + 48 * v12;
    if ( !*(_DWORD *)(v13 + 36) )
    {
      v15 = *(_DWORD *)(v13 + 32);
      if ( v15 )
      {
        if ( v11 )
        {
          if ( *(_DWORD *)(v11 + 32) < v15 )
          {
            v11 = v10 + 48 * v12;
          }
        }
        else
        {
          v11 = v10 + 48 * v12;
        }
      }
    }
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < v6 );
  if ( !v11 )
  {
    return 0LL;
  }
  for ( j = *(_QWORD **)(v11 + 16); ; j = (_QWORD *)*j )
  {
    if ( j == (_QWORD *)(v11 + 16) )
    {
      *(_DWORD *)(v11 + 36) = 1;
      ++v8;
      goto LABEL_5;
    }
    if ( !a2 )
    {
      break;
    }
    if ( (unsigned int)MiZeroThreadContending((__int64)(j - 22)) )
    {
      ++*(_DWORD *)(a1 + 216);
      return j - 22;
    }
LABEL_16:
    ;
  }
  if ( (*(_DWORD *)(j - 6) & 2) != 0 )
  {
    goto LABEL_16;
  }
  ++*(_DWORD *)(a1 + 220);
  return j - 22;
}
