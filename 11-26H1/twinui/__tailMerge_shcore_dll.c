/*
 * XREFs of __tailMerge_shcore_dll @ 0x1801102E9
 * Callers:
 *     __imp_load_IsAppCompatModeEnabled @ 0x180110368 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x18011037A (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHWindowsPolicy @ 0x18011038C (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x18011039E (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1801103B0 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1801103C2 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1801103D4 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_GetLegacyModernScaleFactor @ 0x1801103E6 (__imp_load_GetLegacyModernScaleFactor.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1801103F8 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_ualstrcmpW @ 0x18011040A (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_GetClassID @ 0x18011041C (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_GUIDFromStringW @ 0x18011042E (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x180110440 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x180110452 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x180110464 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_GetScaleFactorForMonitor_Uncached @ 0x180110476 (__imp_load_GetScaleFactorForMonitor_Uncached.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
