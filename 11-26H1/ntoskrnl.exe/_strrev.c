/*
 * XREFs of _strrev
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__cdecl strrev(char *Str)
{
  char *v1; // r10
  char *v2; // r9
  char v3; // al
  char *v4; // r8
  char *i; // r8
  char v6; // dl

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
