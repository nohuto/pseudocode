/*
 * XREFs of ColorRGBToHLS @ 0x18006DE30
 * Callers:
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x180078130 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x180078150 (api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x180078170 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification @ 0x1800781B0 (api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification.c)
 *     ext_ms_win_ntuser_synch_l1_1_0_MsgWaitForMultipleObjects @ 0x1800781D0 (ext_ms_win_ntuser_synch_l1_1_0_MsgWaitForMultipleObjects.c)
 *     ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x1800781F0 (ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x180078210 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret @ 0x180078230 (api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x180078250 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_gdi_font_l1_1_0_GetFontRealizationInfo @ 0x180078270 (ext_ms_win_gdi_font_l1_1_0_GetFontRealizationInfo.c)
 *     api_ms_win_shlwapi_ie_l1_1_0_SHRegGetValueW @ 0x180078290 (api_ms_win_shlwapi_ie_l1_1_0_SHRegGetValueW.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x1800782D0 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_devmgmt_policy_l1_1_0_PolicyManager_GetUpdatePolicy_PhoneUpdateRestrictions @ 0x1800782F0 (ext_ms_win_devmgmt_policy_l1_1_0_PolicyManager_GetUpdatePolicy_PhoneUpdateRestrictions.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x180078310 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x180078330 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x180078360 (ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties.c)
 *     ext_ms_win_ntuser_window_l1_1_3_GetPropW @ 0x180078380 (ext_ms_win_ntuser_window_l1_1_3_GetPropW.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x1800783A0 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker @ 0x1800783C0 (ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x1800783E0 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x180078400 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x180078430 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_ntuser_mouse_l1_1_0_GetDoubleClickTime @ 0x180078450 (ext_ms_win_ntuser_mouse_l1_1_0_GetDoubleClickTime.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x180078470 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     ext_ms_win_rometadata_dispenser_l1_1_0_MetaDataGetDispenser @ 0x180078490 (ext_ms_win_rometadata_dispenser_l1_1_0_MetaDataGetDispenser.c)
 *     ext_ms_win_cluster_clusapi_l1_1_2_DeleteClusterResource @ 0x1800784B0 (ext_ms_win_cluster_clusapi_l1_1_2_DeleteClusterResource.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x1800784D0 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency @ 0x1800784F0 (ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x180078510 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_shell_settingsync_l1_1_2_SettingSync_GetLocalBackupPath @ 0x180078530 (ext_ms_win_shell_settingsync_l1_1_2_SettingSync_GetLocalBackupPath.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x180078550 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x180078570 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x1800785A0 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 *     sub_1800C8950 @ 0x1800C8950 (sub_1800C8950.c)
 *     VE_CreateApplicationInformation2 @ 0x1800C8AD0 (VE_CreateApplicationInformation2.c)
 * Callees:
 *     <none>
 */

void __stdcall ColorRGBToHLS(COLORREF clrRGB, WORD *pwHue, WORD *pwLuminance, WORD *pwSaturation)
{
  RtlSetLastWin32Error(0x7Fu);
}
