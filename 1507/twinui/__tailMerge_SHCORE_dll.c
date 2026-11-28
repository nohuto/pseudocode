/*
 * XREFs of __tailMerge_SHCORE_dll @ 0x180147390
 * Callers:
 *     __imp_load_GetScaleFactorForWindow @ 0x180147370 (__imp_load_GetScaleFactorForWindow.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x180147410 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x180147430 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHWindowsPolicy @ 0x180147450 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x180147470 (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x180147490 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1801474B0 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1801474D0 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1801474F0 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x180147510 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_GetStartTilesScaleFactorForLauncherWindow @ 0x180147530 (__imp_load_GetStartTilesScaleFactorForLauncherWindow.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x180147550 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x180147570 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHSetWindowSubclass @ 0x180147590 (__imp_load_SHSetWindowSubclass.c)
 *     __imp_load_SHRemoveWindowSubclass @ 0x1801475B0 (__imp_load_SHRemoveWindowSubclass.c)
 *     __imp_load_SHDefSubclassProc @ 0x1801475D0 (__imp_load_SHDefSubclassProc.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1801475F0 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x180147610 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x180147630 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHRegisterClassW @ 0x180147650 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_IUnknown_GetClassID @ 0x180147670 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x180147690 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x1801476B0 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_GetOverrideScaleFactorForWindow @ 0x1801476D0 (__imp_load_GetOverrideScaleFactorForWindow.c)
 *     __imp_load_GetSystemScaleFactorForWindow @ 0x1801476F0 (__imp_load_GetSystemScaleFactorForWindow.c)
 *     __imp_load_PhysicalRectFromRelativeRectWithScales @ 0x180147710 (__imp_load_PhysicalRectFromRelativeRectWithScales.c)
 *     __imp_load_GUIDFromStringW @ 0x180147730 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_ualstrcmpW @ 0x180147750 (__imp_load_ualstrcmpW.c)
 *     __imp_load_StrRetToStrW @ 0x180147770 (__imp_load_StrRetToStrW.c)
 *     __imp_load_PathIsNetworkPathW @ 0x180147790 (__imp_load_PathIsNetworkPathW.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1801477B0 (__imp_load_IUnknown_RemoveBackReferences.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SHCORE_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
