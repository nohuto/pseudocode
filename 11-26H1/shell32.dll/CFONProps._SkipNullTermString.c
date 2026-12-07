/*
 * XREFs of ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFONProps::_SkipNullTermString(CFONProps *this, char **a2, unsigned __int64 a3)
{
  char *i; // rax

  for ( i = *a2; ; *a2 = i )
  {
    if ( (unsigned __int64)i >= a3 )
    {
      return 2147500037LL;
    }
    if ( !*i )
    {
      break;
    }
    ++i;
  }
  *a2 = i + 1;
  return 0LL;
}
