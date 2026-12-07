/*
 * XREFs of EncloseSubCondition
 * Callers:
 *     LocalpGetStringForCondition
 * Callees:
 *     RtlStringCchPrintfW
 *     RtlULongLongToULong
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall EncloseSubCondition(void **a1)
{
  _WORD *v2; // rcx
  unsigned int v3; // ebx
  size_t v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  ULONG pulResult; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0;
  pulResult = 0;
  if ( *v2 != 40 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v2[v6] );
    if ( RtlULongLongToULong(2LL * (unsigned int)v6, &pulResult) >= 0
      && (v5 = pulResult + 6, (unsigned int)v5 >= pulResult) )
    {
      v7 = (unsigned int)v5;
      v8 = (wchar_t *)SddlpAlloc(v5);
      v9 = v8;
      if ( v8 )
      {
        if ( RtlStringCchPrintfW(v8, v7 >> 1, L"(%ls)", *a1) >= 0 )
        {
          SddlpFree(*a1);
          *a1 = v9;
        }
        else
        {
          SddlpFree(v9);
          return 50;
        }
      }
      else
      {
        return 8;
      }
    }
    else
    {
      return 534;
    }
  }
  return v3;
}
