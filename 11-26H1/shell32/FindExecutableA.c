/*
 * XREFs of FindExecutableA @ 0x1802B6D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HINSTANCE __stdcall FindExecutableA(LPCSTR lpFile, LPCSTR lpDirectory, LPSTR lpResult)
{
  return __imp_FindExecutableA(lpFile, lpDirectory, lpResult);
}
