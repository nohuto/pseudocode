/*
 * XREFs of GetProcAddress_0 @ 0x1800DDC22
 * Callers:
 *     __delayLoadHelper2 @ 0x1800DCA40 (__delayLoadHelper2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
