/*
 * XREFs of AslpPathWildcardFreeFindContext
 * Callers:
 *     AslPathWildcardFindClose
 *     AslPathWildcardFindFirst
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslFree
 *     AslpPathWildcardFreeMatchNode
 *     ExFreePoolWithTag
 *     ULongLongMult
 */

void __fastcall AslpPathWildcardFreeFindContext(__int64 *a1)
{
  __int64 v1; // rbx
  ULONGLONG v3; // rax
  ULONGLONG i; // rsi
  _QWORD *v5; // rdx
  ULONGLONG v6; // rcx
  ULONGLONG v7; // rcx
  void *v8; // rcx
  void *v9; // rdx
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      v3 = *(_QWORD *)(v1 + 32);
      if ( v3 )
      {
        for ( i = 0LL; i < v3; ++i )
        {
          v5 = 0LL;
          if ( i < v3 )
          {
            v6 = *(_QWORD *)(v1 + 24);
            pullResult = 0LL;
            if ( ULongLongMult(v6, i, &pullResult) < 0
              || (v7 = *(_QWORD *)(v1 + 56), v5 = (_QWORD *)(v7 + pullResult), v7 + pullResult < v7) )
            {
              v5 = 0LL;
            }
          }
          AslpPathWildcardFreeMatchNode(v5);
          v3 = *(_QWORD *)(v1 + 32);
        }
      }
      v8 = *(void **)(v1 + 56);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'raTR');
      }
      *(_OWORD *)(v1 + 16) = 0LL;
      *(_OWORD *)(v1 + 32) = 0LL;
      *(_OWORD *)(v1 + 48) = 0LL;
      v9 = *(void **)(v1 + 8);
      if ( v9 )
      {
        AslFree((__int64)v8, v9);
        *(_QWORD *)(v1 + 8) = 0LL;
      }
      AslFree((__int64)v8, (void *)v1);
      *a1 = 0LL;
    }
  }
}
