/*
 * XREFs of __delayLoadHelper2 @ 0x18006A220
 * Callers:
 *     __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x180076360 (__tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll @ 0x1800766B0 (__tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_string_l1_1_0_dll @ 0x1800768C0 (__tailMerge_ext_ms_win_ntuser_string_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll @ 0x180076A30 (__tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll @ 0x180076B80 (__tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll @ 0x180076C80 (__tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_quirks_l1_1_1_dll @ 0x180076E10 (__tailMerge_ext_ms_win_kernel32_quirks_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll @ 0x180076FC0 (__tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_mrmcorer_resmanager_l1_1_0_dll @ 0x1800771F0 (__tailMerge_ext_ms_win_mrmcorer_resmanager_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll @ 0x180077350 (__tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll @ 0x1800774D0 (__tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x180077620 (__tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll @ 0x180077980 (__tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll @ 0x180077B30 (__tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_shell32_shellcom_l1_1_0_dll @ 0x180077CE0 (__tailMerge_ext_ms_win_shell32_shellcom_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_ntmarta_l1_1_0_dll @ 0x180077D80 (__tailMerge_ext_ms_win_advapi32_ntmarta_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_security_capauthz_l1_1_0_dll @ 0x180077EA0 (__tailMerge_ext_ms_win_security_capauthz_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll @ 0x180077F40 (__tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_errorhandling_l1_1_0_dll @ 0x1800786E0 (__tailMerge_ext_ms_win_kernel32_errorhandling_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll @ 0x180078830 (__tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll @ 0x180078A80 (__tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_npusername_l1_1_0_dll @ 0x180078DA0 (__tailMerge_ext_ms_win_advapi32_npusername_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appxdeploymentclient_appxdeploy_l1_1_0_dll @ 0x180078EA0 (__tailMerge_ext_ms_win_appxdeploymentclient_appxdeploy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll @ 0x180078F40 (__tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall _delayLoadHelper2(PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor, PIMAGE_THUNK_DATA ThunkAddress)
{
  return LdrResolveDelayLoadedAPI(
           &_ImageBase,
           DelayloadDescriptor,
           _pfnDefaultDliFailureHook2,
           (PDELAYLOAD_FAILURE_SYSTEM_ROUTINE)DelayLoadFailureHook,
           ThunkAddress,
           _ResolveDelayLoadedAPIFlags);
}
