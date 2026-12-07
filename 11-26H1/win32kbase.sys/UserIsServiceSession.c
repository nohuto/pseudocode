/*
 * XREFs of UserIsServiceSession
 * Callers:
 *     InitializeGre
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsServiceSession(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2) + 69972) == 0;
}
