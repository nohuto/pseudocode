/*
 * XREFs of wcspbrk
 * Callers:
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     wcschr
 */

wchar_t *__cdecl wcspbrk(const wchar_t *String, const wchar_t *Control)
{
  const wchar_t *v3; // rbx

  v3 = String;
  if ( !*String )
  {
    return 0LL;
  }
  while ( !wcschr(Control, *v3) )
  {
    if ( !*++v3 )
    {
      return 0LL;
    }
  }
  return (wchar_t *)v3;
}
