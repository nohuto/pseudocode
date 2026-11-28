/*
 * XREFs of PathGetCharTypeW @ 0x18005A320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeW(WCHAR ch)
{
  if ( ch <= 0x3Bu )
  {
    if ( ch != 59 && ch != 32 )
    {
      switch ( ch )
      {
        case '/':
          return 0;
        case ':':
          return 8;
        case '"':
          return 0;
        case '*':
          return 4;
      }
      if ( ch != 44 )
        return ch > 0x20u ? 3 : 0;
    }
    return 1;
  }
  if ( ch == 60 || ch == 62 )
    return 0;
  if ( ch != 63 )
  {
    if ( ch != 92 )
    {
      if ( ch != 124 )
        return ch > 0x20u ? 3 : 0;
      return 0;
    }
    return 8;
  }
  return 4;
}
