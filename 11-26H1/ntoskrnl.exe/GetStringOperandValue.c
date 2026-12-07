/*
 * XREFs of GetStringOperandValue
 * Callers:
 *     GetOperandValue
 * Callees:
 *     memmove
 *     SddlpAlloc
 */

__int64 __fastcall GetStringOperandValue(__int64 a1, __int64 *a2, _DWORD *a3)
{
  const void *v3; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  size_t v8; // rcx
  PVOID v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax

  v3 = (const void *)(a1 + 2);
  LODWORD(v6) = 1;
  if ( *(_WORD *)(a1 + 2) != 34 )
  {
    do
    {
      if ( !*(_WORD *)(a1 + 2LL * (unsigned int)v6) )
      {
        break;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( *(_WORD *)(a1 + 2 * v6) != 34 );
  }
  if ( !*(_WORD *)(a1 + 2LL * (unsigned int)v6) )
  {
    return 1336LL;
  }
  v7 = *a2;
  *(_BYTE *)(*a2 + 1) = 16;
  if ( (unsigned int)v6 <= 1 )
  {
    *(_DWORD *)(v7 + 4) = 0;
    *(_QWORD *)(v7 + 8) = 0LL;
    goto LABEL_9;
  }
  v8 = (unsigned int)(2 * v6 - 2);
  *(_DWORD *)(v7 + 4) = v8;
  if ( 2 * (_DWORD)v6 == 2 )
  {
LABEL_9:
    result = 0LL;
    *a3 = v6 + 1;
    return result;
  }
  v9 = SddlpAlloc(v8);
  v10 = *a2;
  *(_QWORD *)(*a2 + 8) = v9;
  if ( v9 )
  {
    memmove(v9, v3, *(unsigned int *)(v10 + 4));
    goto LABEL_9;
  }
  return 8LL;
}
