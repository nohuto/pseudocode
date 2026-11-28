/*
 * XREFs of ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800BF5D0
 * Callers:
 *     ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BF530 (-v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z @ 0x1800BF860 (-Invoke@CSkyDriveNetworkStatesSSO@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1801326B0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x1803C4C70 (-_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z.c)
 * Callees:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x18004968C (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetSkyDriveNetworkStatesCacheValue@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1800BF798 (-_SetSkyDriveNetworkStatesCacheValue@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180155A2C (-_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(CSkyDriveNetworkStatesSSO *this, char a2)
{
  __int64 v2; // rdi
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdi
  _BYTE v8[4]; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v5 = *((_DWORD *)this + 15);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, &v11) >= 0 && (v6 = v11) != 0 )
    {
      v10 = 0LL;
      v5 |= 3u;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v10) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 56LL))(v10, v8) >= 0 && v8[0] )
        {
          v5 |= 0xCu;
        }
        else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9) >= 0
               && (unsigned int)(v9 - 2) <= 1 )
        {
          v5 |= 4u;
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
    else
    {
      v10 = 0LL;
      v7 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 56LL))(v10, &v9) >= 0
        && v9 )
      {
        v5 |= 1u;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDrive,
           KF_FLAG_SIMPLE_IDLIST|KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0
      && (int)GetItemSyncStatusInformation((struct IShellItem *)ppv, 0LL, 4u, &v9, 0LL) >= 0 )
    {
      if ( v9 == 4 )
      {
        v5 |= 0xC0u;
      }
      else if ( v9 == 6 )
      {
        v5 |= 0x80u;
      }
    }
    if ( (int)CSkyDriveNetworkStatesSSO::_SetSkyDriveNetworkStatesCacheValue(this, v5) >= 0
      && v5 != *((_DWORD *)this + 26) )
    {
      if ( a2 )
        CSkyDriveNetworkStatesSSO::_SendNotifications(this, v5);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  }
}
