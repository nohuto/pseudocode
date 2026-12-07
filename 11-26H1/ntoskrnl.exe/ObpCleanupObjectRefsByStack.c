/*
 * XREFs of ObpCleanupObjectRefsByStack
 * Callers:
 *     ObpDestroyObjectRefsByStack
 *     ObpInitializeObjectRefsByStack
 * Callees:
 *     ObpTraceFreeMemory
 *     RtlStackDbStackRemove
 */

__int64 __fastcall ObpCleanupObjectRefsByStack(unsigned __int64 a1)
{
  _QWORD **v1; // rbx
  unsigned __int64 v2; // rsi
  _QWORD *i; // rdi
  _QWORD *v4; // rdx
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  void *v7; // rcx
  _QWORD **v8; // rbx
  _QWORD **j; // rdi
  _QWORD *v10; // rdx
  __int64 result; // rax
  void *v12; // rcx
  void *v13; // rcx

  v1 = *(_QWORD ***)(a1 + 40);
  v2 = a1;
  i = v1;
  while ( i )
  {
    if ( (*i & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      a1 = MEMORY[0];
    }
    v4 = (_QWORD *)*i;
    if ( (*i & 1) != 0 )
    {
      break;
    }
LABEL_10:
    if ( !v4 )
    {
      goto LABEL_22;
    }
    if ( (*v4 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
    {
      a1 = MEMORY[0];
    }
    for ( i = v1; (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == v4 )
      {
        v5 = v4;
        *i = *v4;
        --*(_DWORD *)(v2 + 32);
        *v4 |= 0x8000000000000002uLL;
        goto LABEL_19;
      }
    }
    i = v4;
    v5 = 0LL;
    a1 = MEMORY[0];
LABEL_19:
    v6 = v5[1];
    if ( v6 )
    {
      RtlStackDbStackRemove(a1, v6);
    }
    ObpTraceFreeMemory(v5);
  }
  ++v1;
  a1 = (unsigned __int64)*(unsigned int *)(v2 + 36) >> 5;
  while ( (unsigned __int64)v1 < *(_QWORD *)(v2 + 40) + 8 * a1 )
  {
    v4 = *v1;
    if ( ((unsigned __int8)*v1 & 1) == 0 )
    {
      goto LABEL_10;
    }
    ++v1;
  }
LABEL_22:
  v7 = *(void **)(v2 + 40);
  if ( v7 )
  {
    ObpTraceFreeMemory(v7);
  }
  v8 = *(_QWORD ***)(v2 + 56);
  j = v8;
  while ( j )
  {
    v10 = *j;
    if ( ((unsigned __int8)*j & 1) != 0 )
    {
      break;
    }
LABEL_31:
    result = (__int64)v10;
    if ( !v10 )
    {
      goto LABEL_39;
    }
    for ( j = v8; ((unsigned __int8)*j & 1) == 0; j = (_QWORD **)*j )
    {
      if ( *j == v10 )
      {
        v12 = v10;
        *j = (_QWORD *)*v10;
        --*(_DWORD *)(v2 + 48);
        *v10 |= 0x8000000000000002uLL;
        goto LABEL_38;
      }
    }
    j = (_QWORD **)v10;
    v12 = 0LL;
LABEL_38:
    ObpTraceFreeMemory(v12);
  }
  ++v8;
  result = *(_QWORD *)(v2 + 56);
  while ( (unsigned __int64)v8 < result + 8 * ((unsigned __int64)*(unsigned int *)(v2 + 52) >> 5) )
  {
    v10 = *v8;
    if ( ((unsigned __int8)*v8 & 1) == 0 )
    {
      goto LABEL_31;
    }
    ++v8;
  }
LABEL_39:
  v13 = *(void **)(v2 + 56);
  if ( v13 )
  {
    return ObpTraceFreeMemory(v13);
  }
  return result;
}
