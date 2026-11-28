/*
 * XREFs of GetCurrentThread_0 @ 0x18000DA50
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801EF194 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
