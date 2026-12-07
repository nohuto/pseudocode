/*
 * XREFs of AslStringPatternMatchExA
 * Callers:
 *     AslStringPatternMatchExA
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     AslStringPatternMatchExA
 *     toupper
 */

__int64 __fastcall AslStringPatternMatchExA(char *a1, _BYTE *a2)
{
  char v4; // al
  char v6; // al
  int v7; // ebx
  int v8; // ebx

  while ( 1 )
  {
    v4 = *a1;
    if ( !*a1 )
    {
      break;
    }
    if ( v4 == 63 )
    {
      goto LABEL_3;
    }
    if ( v4 != 42 )
    {
      goto LABEL_16;
    }
    v6 = a1[1];
    if ( v6 == 42 )
    {
      ++a1;
    }
    else
    {
      if ( !v6 )
      {
        return 1LL;
      }
      if ( v6 == *a2 || (v7 = toupper((char)*a2), toupper(a1[1]) == v7) )
      {
        if ( (unsigned int)AslStringPatternMatchExA(a1 + 1, a2, 0LL, 0LL) )
        {
          return 1LL;
        }
      }
LABEL_4:
      if ( !*a2 )
      {
        return 0LL;
      }
      ++a2;
    }
  }
  if ( !*a2 )
  {
    return 1LL;
  }
LABEL_16:
  if ( v4 == *a2 || (v8 = toupper((char)*a2), toupper(*a1) == v8) )
  {
LABEL_3:
    ++a1;
    goto LABEL_4;
  }
  return 0LL;
}
