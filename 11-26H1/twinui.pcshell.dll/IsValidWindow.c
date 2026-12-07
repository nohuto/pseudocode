/*
 * XREFs of ?IsValidWindow@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@UwpWindowEventDispatcher@@UEAAJ_K_J@Z
 *     ?OnShellHookMessage@WindowEventDispatcher@@UEAAJ_K_J@Z
 * Callees:
 *     <none>
 */

char __fastcall IsValidWindow(__int64 a1)
{
  int v2; // eax
  char v3; // bl

  SetLastError(0);
  v2 = IsWindowInDestroy(a1);
  v3 = 0;
  if ( !v2 )
  {
    return GetLastError() != 1400;
  }
  return v3;
}
