/*
 * XREFs of ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FE3E0
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180200170 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801F234C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801F9F18 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

void __fastcall CCDBurn::_ShowRecordingGlobalSettingsDialog(CCDBurn *this, HWND a2)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, &v3) >= 0 )
  {
    v4 = 0LL;
    if ( CoCreateInstanceAsAdmin(a2, &CLSID_CDBurnGlobalSettingsDialog, &GUID_1deecab6_1cff_4923_9a53_bc2c5d199544, &v4) >= 0 )
      (*(void (__fastcall **)(void *, HWND, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2, (unsigned int)v3);
    if ( v4 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
