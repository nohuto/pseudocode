/*
 * XREFs of AslStringXmlSanitize
 * Callers:
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetHeaderAttributesNE
 *     AslpFileGetPeExportNameAttribute
 *     AslpFileMakeStringVersionAttributes
 * Callees:
 *     <none>
 */

__int64 __fastcall AslStringXmlSanitize(_WORD *a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 i; // rdx
  unsigned __int64 j; // r8
  unsigned __int16 v5; // r9

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( *a1 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( a1[v2] );
    for ( i = 0LL; i < v2; ++i )
    {
      for ( j = 0LL; j < 5; ++j )
      {
        v5 = a1[i];
        if ( v5 >= *((_WORD *)qword_140024750 + 2 * j) && v5 <= *((_WORD *)qword_140024750 + 2 * j + 1) )
        {
          goto LABEL_13;
        }
      }
      a1[i] = 64;
LABEL_13:
      ;
    }
  }
  return 0LL;
}
