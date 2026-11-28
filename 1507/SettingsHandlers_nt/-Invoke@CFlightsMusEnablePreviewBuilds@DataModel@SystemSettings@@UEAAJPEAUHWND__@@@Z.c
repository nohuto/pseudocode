/*
 * XREFs of ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000D91A (CoTaskMemFree_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800413A0 (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18007D9A0 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ??$As@UIShutdownFlyoutUIEntryPoint@@@?$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShutdownFlyoutUIEntryPoint@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018D92C (--$As@UIShutdownFlyoutUIEntryPoint@@@-$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUtagRECT@@@Z @ 0x18018DC74 (-GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUta.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     _lambda_0d6d751f3afdebb275c5c268434b1831_::operator() @ 0x18019FE6C (_lambda_0d6d751f3afdebb275c5c268434b1831_--operator().c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z @ 0x1801A0AF4 (-GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801A1BC0 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801A1C74 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A1FC4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x1801ED3B8 (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 *     SHGetUserName @ 0x1801FDF80 (SHGetUserName.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::Invoke(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        HWND a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  _RTL_CRITICAL_SECTION *v8; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v12; // rax
  _RTL_CRITICAL_SECTION *v13; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v14; // rax
  _RTL_CRITICAL_SECTION *v15; // rcx
  __int64 v16; // rdx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v17; // rax
  _RTL_CRITICAL_SECTION *v18; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v19; // rax
  char v20; // r12
  HRESULT v21; // eax
  __int64 v22; // rdx
  int DWORDW; // eax
  int v24; // r9d
  int v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  struct _SHELLEXECUTEINFOW *v28; // rdx
  __int64 v29; // rcx
  bool v30; // bl
  const WCHAR *v31; // r8
  char *v33; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LONG v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h] BYREF
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  char v41; // [rsp+71h] [rbp-8Fh]
  _OWORD v42[2]; // [rsp+80h] [rbp-80h] BYREF
  char **v43; // [rsp+A0h] [rbp-60h]
  char v44; // [rsp+A8h] [rbp-58h]
  SHELLEXECUTEINFOW v45; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int128 v46; // [rsp+120h] [rbp+20h] BYREF
  __int128 v47; // [rsp+130h] [rbp+30h]
  char **v48; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( *((_BYTE *)this + 333) )
  {
    *((_BYTE *)this + 333) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Description");
  }
  if ( !*((_BYTE *)this + 332) )
  {
    v33 = (char *)0xFFFFFFFF00000000LL;
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&v46 = &SystemTimeAsFileTime;
    *((_QWORD *)&v46 + 1) = (char *)&v33 + 4;
    *(_QWORD *)&v47 = &v38;
    *((_QWORD *)&v47 + 1) = &v36;
    v48 = &v33;
    v42[0] = v46;
    v43 = &v33;
    v42[1] = v47;
    Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v8);
    SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
      Instance,
      (struct SystemSettings::DataModel::PILOT_INFO *)&v40);
    v38 = v40;
    if ( (unsigned int)v40 <= 5 )
    {
      v10 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
      SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(v10);
      v12 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v11);
      LODWORD(v33) = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v12);
      v14 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v13);
      SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
        v14,
        (struct SystemSettings::DataModel::PILOT_INFO *)&v46);
      v36 = v46;
      if ( v38 && !(_DWORD)v46 )
      {
        v5 = (unsigned int)v33;
        if ( (int)v33 < 0 )
        {
          v16 = 654LL;
LABEL_27:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            v16,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
            (const char *)v5);
          goto LABEL_62;
        }
        goto LABEL_62;
      }
      v5 = (unsigned int)v33;
      if ( (int)v33 >= 0 && v41 && (!(_DWORD)v46 || (_DWORD)v46 == 3) )
        goto LABEL_62;
      if ( (_DWORD)v46 == 5 )
      {
        v17 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v15);
        LODWORD(v33) = SystemSettings::DataModel::CPilotStateManagerSingleton::TryToResolveMSAIssue(v17, a2);
        v19 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v18);
        SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
          v19,
          (struct SystemSettings::DataModel::PILOT_INFO *)&v46);
        v36 = v46;
        if ( !(_DWORD)v46 || (_DWORD)v46 == 5 )
        {
          v5 = (unsigned int)v33;
          if ( (int)v33 < 0 )
          {
            v16 = 667LL;
            goto LABEL_27;
          }
LABEL_62:
          v44 = 0;
          lambda_0d6d751f3afdebb275c5c268434b1831_::operator()((__int64)v42);
          return v5;
        }
      }
    }
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *)((char *)this + 288),
      a2);
    v20 = 0;
    if ( v36 )
    {
      switch ( v36 )
      {
        case 1:
          HIDWORD(v33) = 3;
          break;
        case 2:
          HIDWORD(v33) = 5;
          break;
        case 3:
          HIDWORD(v33) = 6;
          break;
        default:
          HIDWORD(v33) = 7;
          break;
      }
    }
    else
    {
      v20 = 1;
      if ( *((_BYTE *)this + 320) )
      {
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        v21 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_2826eb4f_a6e9_4aa7_b30f_f0f6d4ef2114, &pv);
        LODWORD(v33) = v21;
        v5 = v21;
        if ( v21 >= 0 )
        {
          LOWORD(ppv) = 0;
          v21 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)pv + 88LL))(pv, &ppv);
          LODWORD(v33) = v21;
          v5 = v21;
          if ( v21 >= 0 )
          {
            HIDWORD(v33) = ((_WORD)ppv != 0xFFFF) + 1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
            goto LABEL_44;
          }
          v22 = 684LL;
        }
        else
        {
          v22 = 681LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v22,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        goto LABEL_62;
      }
      HIDWORD(v33) = 0;
    }
LABEL_44:
    v37 = 0;
    DWORDW = SHRegGetDWORDW(
               -2147483647LL,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"DialogTypeTestHook",
               &v37);
    v24 = HIDWORD(v33);
    v46 = 0uLL;
    if ( DWORDW >= 0 )
      v24 = v37;
    HIDWORD(v33) = v24;
    *(_QWORD *)&v47 = 0LL;
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v46,
            L"%s %d",
            L"SetFlightsEnablePreviewBuilds");
    LODWORD(v33) = v25;
    v5 = v25;
    if ( v25 >= 0 )
    {
      v45.cbSize = 112;
      memset_0(&v45.fMask, 0, 0x6CuLL);
      v45.fMask = 512;
      v45.lpVerb = (LPCWSTR)L"runas";
      v45.hwnd = a2;
      v45.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      v45.lpParameters = (LPCWSTR)v46;
      SystemSettings::DataModel::ShellExecuteExWait(&v45, v28);
      if ( v20 )
      {
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyOptInChange(this);
      }
      else if ( (unsigned int)(v36 - 1) <= 1 )
      {
        LODWORD(ppv) = 0;
        if ( (int)SHRegGetDWORDW(
                    -2147483647LL,
                    L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
                    L"DialogAction",
                    &ppv) >= 0 )
        {
          if ( (_DWORD)ppv == 1 )
          {
            if ( (int)SHGetUserName(v29, &pv) < 0
              || (v30 = SHIsAccountDomainUser((const unsigned __int16 *)pv),
                  CoTaskMemFree_0(pv),
                  v31 = (const WCHAR *)L"ms-cxh://MOSETMSA",
                  !v30) )
            {
              v31 = L"ms-cxh://MOSETMSALOCAL";
            }
            ShellExecuteW(0LL, L"open", v31, 0LL, 0LL, 1);
          }
          SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\WindowsSelfhost\\Applicability", L"DialogAction");
          *((_BYTE *)this + 333) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Description");
        }
      }
      v5 = (unsigned int)v33;
      if ( (int)v33 >= 0 )
        goto LABEL_61;
      v26 = (unsigned int)v33;
      v27 = 746LL;
    }
    else
    {
      v26 = (unsigned int)v25;
      v27 = 720LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v26);
LABEL_61:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    goto LABEL_62;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_AuthUIShutdownFlyout, 0LL, 1u, &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v6 = Microsoft::WRL::ComPtr<IShutdownFlyout>::As<IShutdownFlyoutUIEntryPoint>(&ppv, (__int64 *)&pv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 24LL))(pv, 4LL);
      v40 = *((_OWORD *)this + 10);
      SystemSettings::DataModel::GetScaledPhysicalRect((__int64)a2, (__int64)&v40, (tagRECT *)&v46);
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, HWND, unsigned __int128 *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             4LL,
             a2,
             &v46);
      v5 = v6;
      if ( v6 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        goto LABEL_12;
      }
      v7 = 613LL;
    }
    else
    {
      v7 = 607LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    603LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)(unsigned int)v4);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
