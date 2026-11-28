/*
 * XREFs of FindLFNorSFN_U @ 0x18000A9E4
 * Callers:
 *     GetLongPathNameW @ 0x180008C90 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18000AF50 (GetShortPathNameW.c)
 * Callees:
 *     IsShortName_U @ 0x180014ED0 (IsShortName_U.c)
 */

__int64 __fastcall FindLFNorSFN_U(__int16 *a1, __int16 **a2, __int16 **a3, int a4)
{
  __int64 result; // rax
  __int16 v9; // cx
  __int16 *i; // rdi
  __int16 v11; // ax
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d

  result = 0LL;
  while ( 1 )
  {
    v9 = *a1;
    if ( !*a1 )
      return result;
    do
    {
      if ( v9 != 92 && v9 != 47 )
        break;
      v9 = *++a1;
    }
    while ( *a1 );
    if ( !*a1 )
      return result;
    for ( i = a1 + 1; ; ++i )
    {
      v11 = *i;
      if ( !*i || v11 == 92 || v11 == 47 )
        break;
    }
    if ( a4 )
    {
      if ( !(unsigned int)IsShortName_U(a1, i - a1) )
        goto LABEL_23;
    }
    else
    {
      v12 = i - a1;
      if ( (_DWORD)v12 && (int)v12 <= 12 && *a1 != 46 )
      {
        v13 = 0;
        v14 = 0LL;
        if ( (int)v12 > 0 )
        {
          v15 = v12 - 1;
          do
          {
            if ( a1[v14] == 46 )
            {
              if ( v13 || v15 > 3 )
                goto LABEL_13;
              v13 = 1;
            }
            if ( v14 >= 8 && !v13 )
              goto LABEL_13;
            --v15;
            ++v14;
          }
          while ( v14 < (int)v12 );
        }
LABEL_23:
        result = 1LL;
        if ( a2 )
        {
          if ( a3 )
          {
            *a2 = a1;
            *a3 = i;
          }
        }
        return result;
      }
    }
LABEL_13:
    result = 0LL;
    if ( !*i )
      return result;
    a1 = i + 1;
  }
}
