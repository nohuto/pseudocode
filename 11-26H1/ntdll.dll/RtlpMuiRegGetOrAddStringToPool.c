/*
 * XREFs of RtlpMuiRegGetOrAddStringToPool
 * Callers:
 *     RtlpMuiRegGetOrAddString
 * Callees:
 *     _wcsicmp
 *     memmove
 */

__int64 __fastcall RtlpMuiRegGetOrAddStringToPool(__int64 a1, const wchar_t *a2, char a3, _DWORD *a4)
{
  int i; // ebx
  const wchar_t *v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rbp
  unsigned __int64 v13; // r15
  __int64 v14; // r14
  __int64 v15; // rax

  if ( a1 && a2 )
  {
    for ( i = 0; i < *(unsigned __int16 *)(a1 + 6); ++i )
    {
      v9 = (const wchar_t *)(*(_QWORD *)(a1 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(a1 + 16) + 2LL * i));
      if ( v9 == a2 || !wcsicmp(v9, a2) )
      {
        goto LABEL_9;
      }
    }
  }
  i = -1;
LABEL_9:
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( i >= 0 )
  {
    return (unsigned int)i;
  }
  if ( !a1 || !a2 )
  {
    return 0xFFFFFFFFLL;
  }
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a2[v11] );
  v12 = *(unsigned __int16 *)(a1 + 10);
  v13 = v11 + 1;
  if ( v11 + v12 + 1 <= (unsigned __int64)*(unsigned __int16 *)(a1 + 8) )
  {
    if ( a3 )
    {
      v14 = *(unsigned __int16 *)(a1 + 6);
      if ( (unsigned __int16)v14 < *(_WORD *)(a1 + 4) && is_mul_ok(v13, 2uLL) )
      {
        *(_WORD *)(a1 + 6) = v14 + 1;
        i = v14;
        *(_WORD *)(a1 + 10) = v12 + 1;
        memmove((void *)(*(_QWORD *)(a1 + 24) + 2LL * (__int16)v12), a2, 2 * v13);
        v15 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 10) += v13;
        *(_WORD *)(v15 + 2 * v14) = v12;
        return (unsigned int)i;
      }
    }
    return 0xFFFFFFFFLL;
  }
  if ( !a4 )
  {
    return 0xFFFFFFFFLL;
  }
  *a4 = v13;
  return 0xFFFFFFFFLL;
}
