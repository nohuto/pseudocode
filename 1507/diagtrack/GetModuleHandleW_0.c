/*
 * XREFs of GetModuleHandleW_0 @ 0x1800DDC16
 * Callers:
 *     __delayLoadHelper2 @ 0x1800DCA40 (__delayLoadHelper2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
