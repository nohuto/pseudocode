/*
 * XREFs of GetCurrentProcess_0 @ 0x18000D93E
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801EF194 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
