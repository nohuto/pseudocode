/*
 * XREFs of __security_init_cookie @ 0x180046044
 * Callers:
 *     DllInitialize @ 0x180039010 (DllInitialize.c)
 *     GsDriverEntry @ 0x180046010 (GsDriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_init_cookie()
{
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  _security_cookie_complement = ~_security_cookie;
}
