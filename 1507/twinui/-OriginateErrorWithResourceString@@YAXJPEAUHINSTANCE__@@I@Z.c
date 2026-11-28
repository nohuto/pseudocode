/*
 * XREFs of ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4
 * Callers:
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x18001FA1C (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x18001FA3C (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x180021C88 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180021ED0 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x180024CB8 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D6C60 (-ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D6D50 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801D7D68 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x1801D80E8 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801D813C (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801D83E8 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801D8494 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D8638 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D8BB0 (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D8EEC (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D907C (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 *     ?ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E3500 (-ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1801E6E18 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x1801E7178 (-_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E75B0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8DB8 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1803778D0 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x180378098 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x18037A7CC (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x18037AA58 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00 (-Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU-$IVector@PEAUHSTRING__@@@Collec.c)
 *     ?IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z @ 0x1804091DC (-IsValidPickerFileTypeVector@@YAJPEAUIUnknown@@W4EXTENSIONFORMATOPTIONS@@@Z.c)
 *     ?_put_ViewMode@CFilePicker@@IEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x18040DFEC (-_put_ViewMode@CFilePicker@@IEAAJW4PickerViewMode@Pickers@Storage@Windows@@@Z.c)
 *     ?put_SuggestedFileName@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E850 (-put_SuggestedFileName@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z @ 0x1804699A0 (-ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046FA48 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180489D14 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall OriginateErrorWithResourceString(unsigned int a1, HINSTANCE a2, UINT a3)
{
  HINSTANCE v4; // rcx
  unsigned int StringW; // eax
  __int64 Buffer; // [rsp+38h] [rbp+10h] BYREF

  v4 = (HINSTANCE)&_ImageBase;
  if ( a2 )
    v4 = a2;
  StringW = LoadStringW(v4, a3, (LPWSTR)&Buffer, 0);
  if ( StringW )
    RoOriginateErrorW(a1, StringW, Buffer);
}
