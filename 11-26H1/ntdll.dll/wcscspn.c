/*
 * XREFs of wcscspn
 * Callers:
 *     <none>
 * Callees:
 *     wcschr
 */

size_t __cdecl wcscspn(const wchar_t *String, const wchar_t *Control)
{
  wchar_t *i; // rbx

  for ( i = (wchar_t *)String; *i; ++i )
  {
    if ( wcschr(Control, *i) )
    {
      break;
    }
  }
  return i - String;
}
