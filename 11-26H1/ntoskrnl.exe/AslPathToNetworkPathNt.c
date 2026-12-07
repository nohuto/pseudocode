/*
 * XREFs of AslPathToNetworkPathNt
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslpDetermineDosPathNameType
 *     wcscat_s
 *     wcscpy_s
 */

__int64 __fastcall AslPathToNetworkPathNt(wchar_t **a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rbx
  wchar_t *v7; // rax
  wchar_t *v8; // rdi

  *a1 = 0LL;
  if ( (unsigned int)AslpDetermineDosPathNameType((__int16 *)a2) == 1 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *(_WORD *)(a2 + 2 * v6) );
    v7 = (wchar_t *)AslAlloc(v4, 2 * v6 + 18);
    v8 = v7;
    if ( v7 )
    {
      wcscpy_s(v7, v6 + 9, L"\\??\\UNC\\");
      wcscat_s(v8, v6 + 9, (const wchar_t *)(a2 + 4));
      v5 = 0;
      *a1 = v8;
    }
    else
    {
      v5 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslPathToNetworkPathNt", 354LL, (__int64)"Out of memory");
    }
  }
  else
  {
    v5 = -1073741811;
  }
  AslFree(v4, 0LL);
  return v5;
}
