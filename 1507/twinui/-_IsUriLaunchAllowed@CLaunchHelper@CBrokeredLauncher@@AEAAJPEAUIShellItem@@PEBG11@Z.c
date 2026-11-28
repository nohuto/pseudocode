/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180022120 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18002248C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1800230C0 (-_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801E6DD0 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const unsigned __int16 *a5)
{
  int IsFileLaunchAllowed; // edi
  char v9; // r12
  const WCHAR *v10; // rbx
  signed int Info; // eax
  NETISO_ERROR_TYPE v12; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  void *v16; // rdx
  HANDLE FileW; // rax
  void *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // [rsp+40h] [rbp-C0h]
  struct IAssociationArray *ppv; // [rsp+48h] [rbp-B8h] BYREF
  NETISO_ERROR_TYPE netIsoError; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  LPCWSTR wszServerName; // [rsp+80h] [rbp-80h]
  PROPERTYKEY v30; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  _BYTE FileInformation[128]; // [rsp+C0h] [rbp-40h] BYREF

  v31 = -2LL;
  lpString1 = a4;
  wszServerName = (LPCWSTR)a5;
  if ( (unsigned int)IsStartScreenFilterEnabled() )
  {
    IsFileLaunchAllowed = -2147024891;
    *((_DWORD *)this + 16) = 7;
    return (unsigned int)IsFileLaunchAllowed;
  }
  IsFileLaunchAllowed = 0;
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    v9 = 1;
    if ( !(unsigned int)IShellItem_IsFolder(a2) )
    {
      ppv = 0LL;
      IsFileLaunchAllowed = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&ppv, a2, 8LL);
      if ( IsFileLaunchAllowed >= 0 )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v30 = PKEY_FileExtension;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, &v30, &v26) >= 0
          && v26
          && *v26 )
        {
          IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                  this,
                                  a2,
                                  v26,
                                  *((_BYTE *)this + 58),
                                  1);
        }
        else
        {
          IsFileLaunchAllowed = -2147024809;
          OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF0u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
            TemplateEventDescriptor(
              Microsoft_Windows_Immersive_ShellHandle,
              &AssociationLaunch_UriLaunch_MissingFileExtension);
          *((_DWORD *)this + 16) = 1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&ppv);
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_24;
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = lpString1;
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"http")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(v10, L"https")
    || CBrokeredLauncher::CLaunchHelper::_StringEquals(v10, L"ftp") )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    if ( !v9 )
      goto LABEL_12;
  }
  if ( !ImpersonateLoggedOnUser(*((HANDLE *)this + 4)) )
  {
    IsFileLaunchAllowed = ResultFromKnownLastError();
    if ( IsFileLaunchAllowed < 0 )
      goto LABEL_24;
  }
  Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, &netIsoError);
  IsFileLaunchAllowed = Info;
  if ( Info > 0 )
    IsFileLaunchAllowed = (unsigned __int16)Info | 0x80070000;
  if ( IsFileLaunchAllowed >= 0 && netIsoError == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
  {
    IsFileLaunchAllowed = -2147024891;
    OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CF3u);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_z(v14, &AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
    *((_DWORD *)this + 16) = 4;
  }
  RevertToSelf();
LABEL_12:
  if ( IsFileLaunchAllowed >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    IsFileLaunchAllowed = CoCreateInstance(
                            &CLSID_InternetSecurityManager,
                            0LL,
                            1u,
                            &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                            (LPVOID *)&ppv);
    if ( IsFileLaunchAllowed < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      if ( IsFileLaunchAllowed >= 0
        && !CBrokeredLauncher::CLaunchHelper::_StringEquals(v10, L"http")
        && !CBrokeredLauncher::CLaunchHelper::_StringEquals(v10, L"https")
        && !CBrokeredLauncher::CLaunchHelper::_StringEquals(v10, L"mailto") )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
        IsFileLaunchAllowed = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))a2->lpVtbl->BindToHandler)(
                                a2,
                                0LL,
                                &BHID_AssociationArray,
                                &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                                &ppv);
        if ( IsFileLaunchAllowed >= 0 )
        {
          if ( CBrokeredLauncher::CLaunchHelper::_IsTargetMetroApp(ppv) )
            IsFileLaunchAllowed = 0;
          else
            IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      }
      goto LABEL_24;
    }
    IsFileLaunchAllowed = (*(__int64 (__fastcall **)(struct IAssociationArray *, const unsigned __int16 *, NETISO_ERROR_TYPE *, __int64))(*(_QWORD *)ppv + 40LL))(
                            ppv,
                            a3,
                            &netIsoError,
                            8193LL);
    if ( IsFileLaunchAllowed < 0 )
      goto LABEL_21;
    v12 = netIsoError;
    if ( ((netIsoError - 2) & 0xFFFFFFFD) == 0 )
    {
      IsFileLaunchAllowed = (*(__int64 (__fastcall **)(struct IAssociationArray *, const unsigned __int16 *, NETISO_ERROR_TYPE *, __int64))(*(_QWORD *)ppv + 40LL))(
                              ppv,
                              a3,
                              &netIsoError,
                              24577LL);
      v12 = netIsoError;
    }
    if ( IsFileLaunchAllowed < 0 )
      goto LABEL_21;
    if ( v12 )
    {
      if ( v12 == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
      {
        if ( v9 )
        {
          FileW = CreateFileW((LPCWSTR)pv, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
          v18 = FileW;
          if ( FileW != (HANDLE)-1LL )
          {
            if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u)
              || (FileInformation[16] & 1) != 0 )
            {
              IsFileLaunchAllowed = -2147024891;
              OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CF4u);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
                Template_z(v19, &AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
              *((_DWORD *)this + 16) = 5;
            }
            CloseHandle(v18);
          }
        }
        if ( IsFileLaunchAllowed >= 0 && !v21 && !*((_BYTE *)this + 56) )
        {
          IsFileLaunchAllowed = -2147024891;
          OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CF3u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
            Template_z(v20, &AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
          *((_DWORD *)this + 16) = 4;
        }
        goto LABEL_21;
      }
      if ( !v9 )
      {
LABEL_21:
        v10 = lpString1;
        goto LABEL_22;
      }
      IsFileLaunchAllowed = -2147024891;
      OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CF5u);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      {
        v16 = &AssociationLaunch_UriLaunch_UntrustedFileBlocked;
        goto LABEL_66;
      }
    }
    else
    {
      IsFileLaunchAllowed = -2147024891;
      OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CF4u);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      {
        v16 = &AssociationLaunch_UriLaunch_LocalZoneBlocked;
LABEL_66:
        Template_z(v15, v16, a3);
      }
    }
    *((_DWORD *)this + 16) = 5;
    goto LABEL_21;
  }
LABEL_24:
  CoTaskMemFree(pv);
  return (unsigned int)IsFileLaunchAllowed;
}
