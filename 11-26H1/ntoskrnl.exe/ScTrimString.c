/*
 * XREFs of ?ScTrimString@@YAXPEAD@Z
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     isspace
 *     memmove
 */

void __fastcall ScTrimString(char *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 i; // rdi
  __int64 j; // rdi

  v1 = -1LL;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  if ( (_DWORD)v3 )
  {
    for ( i = (unsigned int)(v3 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
    {
      if ( !isspace(a1[i]) )
      {
        break;
      }
      a1[i] = 0;
    }
    do
    {
      ++v1;
    }
    while ( a1[v1] );
    if ( (_DWORD)v1 )
    {
      for ( j = 0LL; (int)j < (int)v1; j = (unsigned int)(j + 1) )
      {
        if ( !isspace(a1[j]) )
        {
          break;
        }
      }
      memmove(a1, &a1[(int)j], (int)v1 - (int)j + 1);
    }
  }
}
