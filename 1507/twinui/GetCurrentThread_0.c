/*
 * XREFs of GetCurrentThread_0 @ 0x18013C0AE
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800E60C0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x180529A1C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
