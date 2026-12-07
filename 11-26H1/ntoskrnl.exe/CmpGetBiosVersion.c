/*
 * XREFs of CmpGetBiosVersion
 * Callers:
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 * Callees:
 *     __security_check_cookie
 *     strstr
 */

char __fastcall CmpGetBiosVersion(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // cx
  char *p_Str; // rsi
  char *v7; // rbx
  char v8; // al
  char *v9; // rbx
  unsigned __int16 i; // di
  const char *v11; // rdx
  unsigned __int16 v12; // dx
  unsigned __int64 v13; // rax
  char v14; // r8
  __int64 v15; // rcx
  char result; // al
  char Str; // [rsp+9Fh] [rbp-29h] BYREF

  if ( a1 )
  {
    BiosBegin = a1;
    Start = a1 + 1;
    End = a2 + a1 - 2;
  }
  while ( 1 )
  {
    v4 = Start;
    if ( Start > (unsigned __int64)End )
    {
      break;
    }
    if ( *(_BYTE *)Start == 46
      && (unsigned __int8)(*(_BYTE *)(Start + 1) - 48) <= 9u
      && (unsigned __int8)(*(_BYTE *)(Start - 1) - 48) <= 9u )
    {
      v5 = 0;
      Start += 2LL;
      p_Str = &Str;
      Str = 0;
      v7 = (char *)(v4 - 1);
      do
      {
        if ( (unsigned __int64)v7 < BiosBegin )
        {
          break;
        }
        v8 = *v7;
        if ( *v7 < 32 )
        {
          break;
        }
        if ( v8 == 36 )
        {
          break;
        }
        --p_Str;
        --v7;
        ++v5;
        *p_Str = v8;
      }
      while ( v5 < 0x78u );
      v9 = v7 + 1;
      for ( i = 0; ; ++i )
      {
        v11 = SearchStrings[i];
        if ( !v11 )
        {
          break;
        }
        if ( strstr(p_Str, v11) )
        {
          for ( ; v9; ++v9 )
          {
            if ( *v9 != 32 )
            {
              break;
            }
          }
          v12 = 0;
          v13 = End + 1;
          do
          {
            if ( !v9 )
            {
              break;
            }
            if ( (unsigned __int64)v9 > v13 )
            {
              break;
            }
            v14 = *v9;
            if ( *v9 < 32 )
            {
              break;
            }
            if ( v14 == 36 )
            {
              break;
            }
            v15 = v12;
            ++v9;
            ++v12;
            *(_BYTE *)(a3 + v15) = v14;
          }
          while ( v12 < 0x7Fu );
          result = 1;
          *(_BYTE *)(v12 + a3) = 0;
          return result;
        }
      }
    }
    else
    {
      ++Start;
    }
  }
  return 0;
}
