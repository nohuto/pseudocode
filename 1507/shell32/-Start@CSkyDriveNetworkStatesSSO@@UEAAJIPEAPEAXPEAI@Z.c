/*
 * XREFs of ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1801326B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800A3D90 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800BF5D0 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x18013251C (-_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1801329CC (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Start(
        CSkyDriveNetworkStatesSSO *this,
        __int64 a2,
        void **a3,
        unsigned int *a4)
{
  __int64 *v4; // rsi
  HSTRING v6; // rbx
  LSTATUS ActivationFactory; // edi
  char *v8; // r15
  HWND v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  HPOWERNOTIFY v12; // rax
  HWND v13; // rcx
  ULONG v14; // eax
  LPITEMIDLIST v15; // rcx
  HMENU cEntries; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-38h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-10h] BYREF

  v4 = (__int64 *)((char *)this + 40);
  *a4 = 0;
  if ( WindowsCreateStringReference(
         L"Windows.Networking.Connectivity.NetworkInformation",
         0x32u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = string;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v4);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_5074f851_950d_4165_9c15_365619481eea, v4);
  if ( ActivationFactory >= 0 )
  {
    v8 = (char *)this + 8;
    if ( !this )
      v8 = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)*v4 + 96LL))(
                          *v4,
                          v8,
                          (char *)this + 48);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = CImpWorkerWndProc::HrCreateWorkerWindow(
                            (CSkyDriveNetworkStatesSSO *)((char *)this + 24),
                            v9,
                            v10,
                            v11,
                            cEntries);
      if ( ActivationFactory >= 0 )
      {
        v12 = RegisterPowerSettingNotification(*((HANDLE *)this + 4), &GUID_SESSION_DISPLAY_STATUS, 0);
        *((_QWORD *)this + 12) = v12;
        if ( v12 || (ActivationFactory = ResultFromKnownLastError(), ActivationFactory >= 0) )
        {
          ActivationFactory = SHRegGetDWORDW(
                                HKEY_LOCAL_MACHINE,
                                L"Software\\Policies\\Microsoft\\Windows\\OneDrive",
                                L"DisableMeteredNetworkFileSync",
                                &ppidl);
          if ( (unsigned int)IsErrorNotFoundHResult(ActivationFactory) )
          {
            ActivationFactory = SHRegGetDWORDW(
                                  HKEY_CURRENT_USER,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
                                  L"SyncOnMeteredNetwork",
                                  &ppidl);
            if ( (unsigned int)IsErrorNotFoundHResult(ActivationFactory) )
              ActivationFactory = 0;
            if ( ActivationFactory < 0 )
              return (unsigned int)ActivationFactory;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 8);
            CRegistryChangeListener_CreateInstance(
              -2147483647LL,
              (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Skydrive\\Controller",
              1u,
              (__int64)CSkyDriveNetworkStatesSSO::_s_MeteredNetworkSettingChange,
              (__int64)this,
              (void **)this + 8);
          }
          if ( ActivationFactory >= 0 )
          {
            CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(this, (int)ppidl);
            ppidl = 0LL;
            ActivationFactory = SHGetKnownFolderIDList(&FOLDERID_SkyDrive, 0x4000u, 0LL, &ppidl);
            if ( ActivationFactory >= 0 )
            {
              v13 = (HWND)*((_QWORD *)this + 4);
              pshcne.pidl = ppidl;
              pshcne.fRecursive = 0;
              v14 = SHChangeNotifyRegister(v13, 32770, 0x2000, 0x401u, 1, &pshcne);
              *((_DWORD *)this + 14) = v14;
              if ( !v14 )
                ActivationFactory = -2147467259;
            }
            v15 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v15);
            if ( ActivationFactory >= 0 )
              CSkyDriveNetworkStatesSSO::_UpdateNetworkStates(this, 0);
          }
        }
      }
    }
  }
  return (unsigned int)ActivationFactory;
}
