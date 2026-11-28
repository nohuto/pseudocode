/*
 * XREFs of ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x18049A0E8
 * Callers:
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x180498EB0 (-HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180499110 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18049A358 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSendToMenu::_InitMenuPopup(CSendToMenu *this)
{
  HRESULT v2; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &SendTo_Populate_Start);
  v2 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v2 >= 0 )
  {
    v2 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v5);
    if ( v2 >= 0 )
    {
      if ( SHGetKnownFolderItem(
             &FOLDERID_SendTo,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)SecuritySet) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(_QWORD *)SecuritySet);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      if ( !*((_BYTE *)this + 480) )
      {
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoDrivesInSendToMenu)
          && SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)SecuritySet) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(_QWORD *)SecuritySet);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        if ( (*((_DWORD *)this + 22) & 0x100) != 0
          && SHGetKnownFolderItem(
               &FOLDERID_UsersFiles,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)SecuritySet) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *(_QWORD *)SecuritySet);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
      }
      *((_DWORD *)this + 16) = 0;
      *((_DWORD *)this + 26) = 0;
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             ~(unsigned __int16)(*((_DWORD *)this + 22) >> 3) & 0x200 | 0x404u,
             0LL,
             (char *)this + 40);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
