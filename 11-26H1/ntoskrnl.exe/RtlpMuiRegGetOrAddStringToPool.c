/*
 * XREFs of RtlpMuiRegGetOrAddStringToPool
 * Callers:
 *     RtlpMuiRegGetOrAddString
 * Callees:
 *     _wcsicmp
 *     memmove
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpMuiRegGetOrAddStringToPool(__int64 a1, const wchar_t *a2, char a3, _DWORD *a4)
{
  __int64 v8; // rsi
  const wchar_t *v9; // rcx
  __int64 v10; // rcx
  ULONGLONG v11; // r14
  __int16 v13; // r9
  __int64 v14; // rbx
  size_t v15; // r8
  __int64 v16; // rax
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF

  pullResult = 0LL;
  if ( a1 && a2 )
  {
    LODWORD(v8) = 0;
    while ( (int)v8 < *(unsigned __int16 *)(a1 + 6) )
    {
      v9 = (const wchar_t *)(*(_QWORD *)(a1 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(a1 + 16) + 2LL * (int)v8));
      if ( v9 == a2 || !wcsicmp(v9, a2) )
      {
        goto LABEL_9;
      }
      LODWORD(v8) = v8 + 1;
    }
  }
  LODWORD(v8) = -1;
LABEL_9:
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( (int)v8 < 0 )
  {
    if ( !a1 || !a2 )
    {
      return 0xFFFFFFFFLL;
    }
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a2[v10] );
    v11 = v10 + 1;
    if ( (unsigned __int64)*(unsigned __int16 *)(a1 + 10) + 1 + v10 > *(unsigned __int16 *)(a1 + 8) )
    {
      if ( a4 )
      {
        *a4 = v11;
      }
      return 0xFFFFFFFFLL;
    }
    if ( !a3 || *(_WORD *)(a1 + 6) >= *(_WORD *)(a1 + 4) || RtlULongLongMult(v11, 2uLL, &pullResult) < 0 )
    {
      return 0xFFFFFFFFLL;
    }
    v14 = *(__int16 *)(a1 + 10);
    v8 = *(unsigned __int16 *)(a1 + 6);
    v15 = pullResult;
    *(_WORD *)(a1 + 6) = v13 + v8;
    *(_WORD *)(a1 + 10) = v13 + v14;
    memmove((void *)(*(_QWORD *)(a1 + 24) + 2 * v14), a2, v15);
    v16 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 10) += v11;
    *(_WORD *)(v16 + 2 * v8) = v14;
  }
  return (unsigned int)v8;
}
