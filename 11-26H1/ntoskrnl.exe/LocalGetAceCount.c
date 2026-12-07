/*
 * XREFs of LocalGetAceCount
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     FContainCallBackAce
 */

__int64 __fastcall LocalGetAceCount(wchar_t *a1, wchar_t *a2, unsigned int *a3)
{
  unsigned int v3; // esi
  wchar_t *v6; // rbx
  int i; // r9d
  __int64 result; // rax
  int v9; // ecx
  BOOL v10; // edx
  bool v11; // zf
  int v12; // r8d
  wchar_t v13; // ax

  v3 = 0;
  *a3 = 0;
  v6 = a1;
  if ( !(unsigned int)FContainCallBackAce(a1) )
  {
    for ( i = 0; v6 < a2; ++v6 )
    {
      if ( *v6 == 59 )
      {
        ++v3;
      }
      else if ( *v6 != 40 )
      {
        i = 1;
      }
    }
    if ( v3 != 5 * (v3 / 5) || !v3 && i )
    {
      return 87LL;
    }
    *a3 = v3 / 5;
    return 0LL;
  }
  v9 = 0;
  v10 = 0;
  v11 = v6 == a2;
  if ( v6 < a2 )
  {
    while ( *v6 == 32 )
    {
      v11 = ++v6 == a2;
      if ( v6 >= a2 )
      {
        goto LABEL_14;
      }
    }
    goto LABEL_15;
  }
LABEL_14:
  if ( !v11 )
  {
LABEL_15:
    if ( *v6 == 40 )
    {
      v12 = 0;
      goto LABEL_17;
    }
  }
  v12 = 1;
LABEL_17:
  while ( v6 < a2 )
  {
    v13 = *v6;
    if ( *v6 == 32 )
    {
      goto LABEL_23;
    }
    if ( v12 )
    {
      return 87LL;
    }
    switch ( v13 )
    {
      case '(':
        if ( v10 )
        {
          goto LABEL_25;
        }
        ++v9;
        ++v6;
        break;
      case ')':
        if ( v10 )
        {
          goto LABEL_25;
        }
        if ( !v9 )
        {
          return 1336LL;
        }
        if ( v9 == 1 )
        {
          if ( v3 < 5 )
          {
            return 1336LL;
          }
          v3 = 0;
          ++*a3;
        }
        --v9;
        ++v6;
        break;
      case ';':
        ++v3;
        ++v6;
        break;
      default:
LABEL_23:
        if ( v13 == 34 )
        {
          v10 = !v10;
        }
LABEL_25:
        ++v6;
        break;
    }
  }
  result = 0LL;
  if ( !v9 )
  {
    return result;
  }
  *a3 = 0;
  return 1336LL;
}
