/*
 * XREFs of __tailMerge_SHLWAPI_dll @ 0x1801477F0
 * Callers:
 *     __imp_load_IUnknown_GetWindow @ 0x1801477D0 (__imp_load_IUnknown_GetWindow.c)
 *     __imp_load_SHDefWindowProc @ 0x180147870 (__imp_load_SHDefWindowProc.c)
 *     __imp_load_PathRemoveArgsW @ 0x180147890 (__imp_load_PathRemoveArgsW.c)
 *     __imp_load_ShellMessageBoxW @ 0x1801478B0 (__imp_load_ShellMessageBoxW.c)
 *     __imp_load_SHInvokeCommandWithFlagsAndSite @ 0x1801478D0 (__imp_load_SHInvokeCommandWithFlagsAndSite.c)
 *     __imp_load_SHIsChildOrSelf @ 0x1801478F0 (__imp_load_SHIsChildOrSelf.c)
 *     __imp_load_ColorHLSToRGB @ 0x180147910 (__imp_load_ColorHLSToRGB.c)
 *     __imp_load_ColorRGBToHLS @ 0x180147930 (__imp_load_ColorRGBToHLS.c)
 *     __imp_load_AssocCreate @ 0x180147950 (__imp_load_AssocCreate.c)
 *     __imp_load_SHPinDllOfCLSID @ 0x180147970 (__imp_load_SHPinDllOfCLSID.c)
 *     __imp_load_PathCompactPathExW @ 0x180147990 (__imp_load_PathCompactPathExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SHLWAPI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SHLWAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
