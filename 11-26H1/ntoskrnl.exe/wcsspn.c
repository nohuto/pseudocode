/*
 * XREFs of wcsspn
 * Callers:
 *     <none>
 * Callees:
 *     wcschr
 */

size_t __cdecl wcsspn(const wchar_t *Str, const wchar_t *Control)
{
  wchar_t *i; // rbx

  for ( i = (wchar_t *)Str; *i; ++i )
  {
    if ( !wcschr(Control, *i) )
    {
      break;
    }
  }
  return i - Str;
}
