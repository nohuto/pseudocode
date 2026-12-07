/*
 * XREFs of strtok_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 */

char *__cdecl strtok_s(char *String, const char *Delimiter, char **Context)
{
  const char *v4; // r10
  char *v5; // r9
  unsigned int v6; // r8d
  char i; // r8
  char *v8; // rbx
  char *v9; // r10
  _BYTE *v10; // r8
  _OWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = Delimiter;
  v5 = String;
  if ( Context && Delimiter && (String || *Context) )
  {
    memset(v12, 0, sizeof(v12));
    do
    {
      v6 = *(unsigned __int8 *)v4++;
      *((_BYTE *)v12 + ((unsigned __int64)v6 >> 3)) |= 1 << (v6 & 7);
    }
    while ( (_BYTE)v6 );
    if ( !String )
    {
      v5 = *Context;
    }
    for ( i = *v5;
          ((unsigned __int8)(1 << (*v5 & 7)) & *((_BYTE *)v12 + ((unsigned __int64)(unsigned __int8)*v5 >> 3))) != 0;
          i = *++v5 )
    {
      i = *v5;
      if ( !*v5 )
      {
        break;
      }
    }
    v8 = v5;
    v9 = v5;
    if ( i )
    {
      while ( 1 )
      {
        v10 = v5 + 1;
        if ( ((unsigned __int8)(1 << (*v5 & 7)) & *((_BYTE *)v12 + ((unsigned __int64)(unsigned __int8)*v5 >> 3))) != 0 )
        {
          break;
        }
        ++v5;
        if ( !*v10 )
        {
          goto LABEL_17;
        }
      }
      *v5++ = 0;
    }
LABEL_17:
    *Context = v5;
    if ( v8 == v5 )
    {
      return 0LL;
    }
    return v9;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
