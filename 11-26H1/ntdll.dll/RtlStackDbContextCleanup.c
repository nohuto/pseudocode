/*
 * XREFs of RtlStackDbContextCleanup
 * Callers:
 *     RtlpHpStackTraceDisable
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RtlStackDbContextCleanup(__int64 a1)
{
  _QWORD **v1; // rdi
  _QWORD **i; // rsi
  _QWORD *v4; // rdx
  _QWORD **v5; // rdi
  _QWORD **j; // rsi
  _QWORD *v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx

  v1 = *(_QWORD ***)(a1 + 24);
  i = v1;
  while ( i )
  {
    v4 = *i;
    if ( ((unsigned __int8)*i & 1) != 0 )
    {
      break;
    }
LABEL_7:
    if ( !v4 )
    {
      goto LABEL_8;
    }
    for ( i = v1; ((unsigned __int8)*i & 1) == 0; i = (_QWORD **)*i )
    {
      if ( *i == v4 )
      {
        v11 = v4;
        *i = (_QWORD *)*v4;
        --*(_DWORD *)(a1 + 16);
        *v4 |= 0x8000000000000002uLL;
        goto LABEL_26;
      }
    }
    i = (_QWORD **)v4;
    v11 = 0LL;
LABEL_26:
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 56))(v11, *(_QWORD *)(a1 + 64));
  }
  for ( ++v1; (unsigned __int64)v1 < *(_QWORD *)(a1 + 24) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 20) >> 5); ++v1 )
  {
    v4 = *v1;
    if ( ((unsigned __int8)*v1 & 1) == 0 )
    {
      goto LABEL_7;
    }
  }
LABEL_8:
  v5 = *(_QWORD ***)(a1 + 8);
  j = v5;
  while ( j )
  {
    v7 = *j;
    if ( ((unsigned __int8)*j & 1) != 0 )
    {
      break;
    }
LABEL_14:
    result = (__int64)v7;
    if ( !v7 )
    {
      goto LABEL_15;
    }
    for ( j = v5; ((unsigned __int8)*j & 1) == 0; j = (_QWORD **)*j )
    {
      if ( *j == v7 )
      {
        v12 = v7;
        *j = (_QWORD *)*v7;
        --*(_DWORD *)a1;
        *v7 |= 0x8000000000000002uLL;
        goto LABEL_31;
      }
    }
    j = (_QWORD **)v7;
    v12 = 0LL;
LABEL_31:
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 56))(v12, *(_QWORD *)(a1 + 64));
  }
  ++v5;
  result = *(_QWORD *)(a1 + 8);
  while ( (unsigned __int64)v5 < result + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 4) >> 5) )
  {
    v7 = *v5;
    if ( ((unsigned __int8)*v5 & 1) == 0 )
    {
      goto LABEL_14;
    }
    ++v5;
  }
LABEL_15:
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 56))(v9, *(_QWORD *)(a1 + 64));
  }
  if ( v10 )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 56))(v10, *(_QWORD *)(a1 + 64));
  }
  return result;
}
