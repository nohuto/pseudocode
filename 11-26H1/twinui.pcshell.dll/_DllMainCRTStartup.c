/*
 * XREFs of _DllMainCRTStartup
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie
 *     dllmain_dispatch
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
  {
    _security_init_cookie();
  }
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}
