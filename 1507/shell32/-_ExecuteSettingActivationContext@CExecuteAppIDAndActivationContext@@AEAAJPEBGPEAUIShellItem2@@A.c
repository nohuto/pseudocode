/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803BC918
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803BC2D0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18040BBA4 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180576C88 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180591880 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x180591B5C (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3,
        const struct _GUID *a4)
{
  HRESULT PCSettingsPathForCurrentUser; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  LPITEMIDLIST v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR String2[264]; // [rsp+E0h] [rbp-20h] BYREF

  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(String2, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    lpString1 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    lpVtbl = a3->lpVtbl;
    v24 = -1LL;
    v25 = -1LL;
    PCSettingsPathForCurrentUser = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPCWCH *))lpVtbl->GetDisplayName)(
                                     a3,
                                     2147844096LL,
                                     &lpString1);
    if ( PCSettingsPathForCurrentUser >= 0 )
      PCSettingsPathForCurrentUser = (PathComparePaths(String2, lpString1) & 8) == 0 ? 0x80070005 : 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::PCSettings.Data1 )
        v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
      if ( v10 )
      {
        v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
          v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
        if ( !v14 )
          goto LABEL_38;
        v15 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
          v15 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
        if ( v15 )
        {
          v16 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1 )
            v16 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ProjectionUI.Data4;
          if ( v16 )
          {
            v18 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1;
            if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1 )
              v18 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::CortanaSettings.Data4;
            if ( v18 )
              return (unsigned int)-2147418113;
            pExecInfo.cbSize = 112;
            memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
            pExecInfo.lpFile = a2;
            pExecInfo.lpVerb = L"open";
          }
          else
          {
            pExecInfo.cbSize = 112;
            memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
            pExecInfo.lpVerb = L"open";
            pExecInfo.lpFile = L"DisplaySwitch.exe";
          }
          pExecInfo.nShow = 1;
          pExecInfo.fMask = 512;
          if ( ShellExecuteExW(&pExecInfo) )
            return 0;
          return (unsigned int)ResultFromKnownLastError();
        }
        else
        {
LABEL_38:
          v19 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
            v19 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
          return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v19 == 0, 0LL);
        }
      }
      lpString1 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v24 = -1LL;
      v25 = -1LL;
      PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v11, a3, &lpString1);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               this[4],
               &CLSID_ApplicationActivationManager,
               &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
               &ppvOut) < 0 )
        {
          punk = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
          PCSettingsPathForCurrentUser = SHCreateItemInKnownFolder(
                                           &FOLDERID_AppsFolder,
                                           0,
                                           L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           (void **)&punk);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            ppidl = 0LL;
            PCSettingsPathForCurrentUser = SHGetIDListFromObject(punk, &ppidl);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpParameters = lpString1;
              pExecInfo.lpIDList = ppidl;
              pExecInfo.fMask = 67108876;
              pExecInfo.nShow = 1;
              if ( ShellExecuteExW(&pExecInfo) )
                PCSettingsPathForCurrentUser = 0;
              else
                PCSettingsPathForCurrentUser = ResultFromKnownLastError();
            }
            v13 = ppidl;
            ppidl = 0LL;
            CoTaskMemFree(v13);
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
        }
        else
        {
          IUnknown_SetSite((IUnknown *)ppvOut, this[4]);
          PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(ppvOut, v12, lpString1);
          IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
