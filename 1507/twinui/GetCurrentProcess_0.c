/*
 * XREFs of GetCurrentProcess_0 @ 0x18013B48E
 * Callers:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800E60C0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180529AF0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     SHDuplicateHandle @ 0x180529E0C (SHDuplicateHandle.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
