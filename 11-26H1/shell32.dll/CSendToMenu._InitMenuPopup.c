/*
 * XREFs of ?_InitMenuPopup@CSendToMenu@@AEAAJXZ
 * Callers:
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CSendToMenu::_InitMenuPopup(CSendToMenu *this, __int64 a2, __int64 a3)
{
  int Instance; // ebx
  ULONGLONG Ptr; // rdx
  void *v7; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &SendTo_Populate_Start, a3, 1u, &v9);
  }
  ppv = 0LL;
  Instance = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( Instance >= 0 )
  {
    v9.Ptr = 0LL;
    Instance = CShellItemArrayAsCollection_CreateInstance(
                 0LL,
                 (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (__int64)&v9);
    if ( Instance >= 0 )
    {
      v7 = 0LL;
      if ( SHGetKnownFolderItem(&FOLDERID_SendTo, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
      {
        (*(void (__fastcall **)(ULONGLONG, void *))(*(_QWORD *)v9.Ptr + 40LL))(v9.Ptr, v7);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      if ( !*((_BYTE *)this + 480) )
      {
        if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoDrivesInSendToMenu)
          && SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(ULONGLONG, void *))(*(_QWORD *)v9.Ptr + 40LL))(v9.Ptr, v7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        if ( (*((_DWORD *)this + 22) & 0x40100) == 0x100
          && SHGetKnownFolderItem(
               &FOLDERID_UsersFiles,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v7) >= 0 )
        {
          (*(void (__fastcall **)(ULONGLONG, void *))(*(_QWORD *)v9.Ptr + 40LL))(v9.Ptr, v7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      Ptr = v9.Ptr;
      *((_DWORD *)this + 16) = 0;
      *((_DWORD *)this + 26) = 0;
      Instance = (*(__int64 (__fastcall **)(LPVOID, ULONGLONG, _QWORD, _QWORD, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   Ptr,
                   (*((_DWORD *)this + 22) & 0x1000) != 0 ? 1028 : 1540,
                   0LL,
                   ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v9.Ptr + 16LL))(v9.Ptr);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
