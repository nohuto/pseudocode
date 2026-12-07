/*
 * XREFs of wcspbrk
 * Callers:
 *     IoRegisterDeviceInterface
 *     PoThermalCounterSetCallback
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     wcschr
 */

wchar_t *__cdecl wcspbrk(const wchar_t *Str, const wchar_t *Control)
{
  const wchar_t *v3; // rbx

  v3 = Str;
  if ( !*Str )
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
