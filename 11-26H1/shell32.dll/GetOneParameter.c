/*
 * XREFs of ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z
 */

LPWSTR __fastcall GetOneParameter(const unsigned __int16 *a1, LPWSTR a2, unsigned int *a3, int a4)
{
  LPWSTR v4; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx

  if ( *a2 == 34 )
  {
    v4 = a2 + 1;
    if ( a4 )
    {
      *a3 = a2 - a1;
      if ( *v4 )
      {
        while ( *v4 != 34 )
        {
          v4 = CharNextW(v4);
          if ( !*v4 )
          {
            return 0LL;
          }
        }
        a2 = v4 + 1;
LABEL_15:
        while ( *a2 )
        {
          if ( *a2 == 44 )
          {
            ++a2;
            break;
          }
          if ( *a2 == 41 )
          {
            break;
          }
          v6 = *a2;
          LOWORD(v6) = v6 - 40;
          if ( (unsigned __int16)v6 <= 0x35u )
          {
            v7 = 0x28000000000001LL;
            if ( _bittest64(&v7, v6) )
            {
              return 0LL;
            }
          }
          if ( *a2 > 0x20u )
          {
            v4 = a2;
          }
          a2 = CharNextW(a2);
        }
        v4[1] = 0;
        return a2;
      }
    }
    else
    {
      *a3 = v4 - a1;
      if ( *v4 )
      {
        while ( *v4 != 34 )
        {
          v4 = CharNextW(v4);
          if ( !*v4 )
          {
            return 0LL;
          }
        }
        *v4 = 0;
        a2 = (LPWSTR)SkipWhite(v4 + 1);
        if ( *a2 != 44 )
        {
          return a2;
        }
        goto LABEL_31;
      }
    }
    return 0LL;
  }
  if ( *a2 == 40 )
  {
    return 0LL;
  }
  if ( *a2 != 41 )
  {
    if ( *a2 != 44 )
    {
      if ( *a2 != 91 && *a2 != 93 )
      {
        v4 = a2;
        *a3 = a2 - a1;
        goto LABEL_15;
      }
      return 0LL;
    }
    *a3 = a2 - a1;
    *a2 = 0;
LABEL_31:
    ++a2;
  }
  return a2;
}
