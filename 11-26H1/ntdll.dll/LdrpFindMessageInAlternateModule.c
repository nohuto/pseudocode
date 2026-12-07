/*
 * XREFs of LdrpFindMessageInAlternateModule
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpAccessResourceDataNoMultipleLanguage
 */

__int64 __fastcall LdrpFindMessageInAlternateModule(
        unsigned __int64 a1,
        unsigned int *a2,
        unsigned __int64 a3,
        unsigned int a4,
        char a5)
{
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    v7 = *a2;
    if ( 12 * v7 + 4 > a3 )
    {
      return 3221225595LL;
    }
  }
  else
  {
    result = LdrpAccessResourceDataNoMultipleLanguage(a1, a2, (unsigned __int64 *)&v9, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    a2 = v9;
    LODWORD(v7) = *v9;
  }
  v8 = a2 + 1;
  while ( (_DWORD)v7 )
  {
    if ( a4 >= *v8 && a4 <= v8[1] )
    {
      return 0LL;
    }
    LODWORD(v7) = v7 - 1;
    v8 += 3;
  }
  return 3221225737LL;
}
