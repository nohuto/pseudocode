/*
 * XREFs of EtwpApplyExeFilter
 * Callers:
 *     EtwpApplyScopeFilters
 *     EtwpApplyTransientFilters
 * Callees:
 *     _wcsnicmp
 */

char __fastcall EtwpApplyExeFilter(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rcx
  const wchar_t *v5; // rdx
  unsigned int v6; // ebp
  const wchar_t *v7; // rax
  const wchar_t *v8; // r14
  char v9; // bl
  unsigned int v10; // ebp
  unsigned __int16 i; // di

  if ( !a2 )
  {
    return 1;
  }
  v3 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 80) + 848LL);
  if ( !v3 )
  {
    return 1;
  }
  v5 = (const wchar_t *)*((_QWORD *)v3 + 1);
  v6 = *v3 >> 1;
  v7 = &v5[v6];
  do
  {
    v8 = v7;
    if ( v7 == v5 )
    {
      break;
    }
    --v7;
  }
  while ( *v7 != 92 );
  v9 = 1;
  v10 = v6 - (v8 - v5);
  for ( i = 0; i < *a2; ++i )
  {
    if ( a2[8 * i + 4] == v10 && !wcsnicmp(*(const wchar_t **)&a2[8 * i + 8], v8, v10) )
    {
      return v9;
    }
  }
  return 0;
}
