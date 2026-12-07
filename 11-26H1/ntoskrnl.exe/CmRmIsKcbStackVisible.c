/*
 * XREFs of CmRmIsKcbStackVisible
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpTransUowIsEqual
 */

bool __fastcall CmRmIsKcbStackVisible(__int64 a1, __int64 a2)
{
  __int16 i; // ax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx

  for ( i = *(_WORD *)(a1 + 2); ; --i )
  {
    if ( i < 0 )
    {
      return 1;
    }
    v4 = i >= 2 ? *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * i - 16) : *(_QWORD *)(a1 + 8LL * i + 8);
    if ( *(_DWORD *)(v4 + 40) != -1 )
    {
      break;
    }
  }
  v5 = *(_QWORD *)(v4 + 240);
  if ( !v5 )
  {
    return 1;
  }
  if ( !a2 )
  {
    return 0;
  }
  if ( a2 == v5 )
  {
    return 1;
  }
  v7 = *(_QWORD *)(a2 + 56);
  if ( !v7 || (v8 = *(_QWORD *)(v5 + 56)) == 0 )
  {
    return CmpTransUowIsEqual((const void *)(a2 + 88), (const void *)(v5 + 88));
  }
  return v7 == v8;
}
