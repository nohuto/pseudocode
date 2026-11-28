/*
 * XREFs of AreAnyAccessesGranted @ 0x1800BA0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAnyAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAnyAccessesGranted(GrantedAccess, DesiredAccess);
}
