/*
 * XREFs of _wcsrev
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcsrev(wchar_t *Str)
{
  wchar_t *v1; // r10
  wchar_t *v2; // r9
  wchar_t v3; // ax
  wchar_t *v4; // r8
  wchar_t *i; // r8
  wchar_t v6; // dx

  v1 = Str;
  v2 = Str;
  do
  {
    v3 = *Str;
    v4 = Str++;
  }
  while ( v3 );
  for ( i = v4 - 1; v2 < i; --i )
  {
    v6 = *v2;
    *v2++ = *i;
    *i = v6;
  }
  return v1;
}
