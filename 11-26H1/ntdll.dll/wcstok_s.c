/*
 * XREFs of wcstok_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 */

wchar_t *__cdecl wcstok_s(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  wchar_t *v3; // r9
  const wchar_t *v4; // rcx
  wchar_t *v5; // rsi
  wchar_t *v6; // r10
  const wchar_t *v7; // rcx
  wchar_t *v8; // rax

  v3 = String;
  if ( !Context || !Delimiter )
  {
    goto LABEL_27;
  }
  if ( !String )
  {
    if ( *Context )
    {
      v3 = *Context;
      goto LABEL_6;
    }
LABEL_27:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
LABEL_6:
  while ( *v3 )
  {
    if ( !*Delimiter )
    {
      break;
    }
    v4 = Delimiter;
    while ( *v4 != *v3 )
    {
      if ( !*++v4 )
      {
        goto LABEL_14;
      }
    }
    if ( !*v4 )
    {
      break;
    }
    ++v3;
  }
LABEL_14:
  v5 = v3;
  v6 = v3;
  if ( !*v3 )
  {
    goto LABEL_24;
  }
  while ( !*Delimiter )
  {
LABEL_19:
    v8 = v3 + 1;
LABEL_20:
    v3 = v8;
    if ( !*v8 )
    {
      goto LABEL_24;
    }
  }
  v7 = Delimiter;
  while ( *v7 != *v3 )
  {
    if ( !*++v7 )
    {
      goto LABEL_19;
    }
  }
  v8 = v3 + 1;
  if ( !*v7 )
  {
    goto LABEL_20;
  }
  *v3++ = 0;
LABEL_24:
  *Context = v3;
  if ( v5 == v3 )
  {
    return 0LL;
  }
  return v6;
}
