/*
 * XREFs of ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171B60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$UnenrollmentBlocked@AEAY0BM@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BM@$$CBG@Z @ 0x18016EA90 (--$UnenrollmentBlocked@AEAY0BM@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BM@$$CBG@Z.c)
 *     ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z @ 0x18016EBD4 (--$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18016FF8C (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGPEAPEAV.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180175DA0 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8
  int OmadmValue; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  HSTRING v14; // rbx
  unsigned int v15; // edi
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  HSTRING *v18; // r8
  const unsigned __int16 *v19; // r8
  int Boolean; // eax
  const unsigned __int16 *v21; // r8
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // r8
  int Instance; // eax
  __int64 v26; // rdx
  const unsigned __int16 *v27; // rcx
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // rcx
  char v30; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"UPN", (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 29), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6738, v6) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1347LL;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)OmadmValue);
      return v10;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1356LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyText",
                           &string,
                           v12);
    v14 = string;
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1351LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v14);
      return v15;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1352LL;
      goto LABEL_13;
    }
LABEL_15:
    WindowsDeleteString(v14);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F67C8, v8) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1361LL;
      goto LABEL_6;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1370LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyRemoveText",
                           &string,
                           v18);
    v14 = string;
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1365LL;
      goto LABEL_13;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 1366LL;
      goto LABEL_13;
    }
    goto LABEL_15;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6528, v17) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 308), a3);
    v15 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1375LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)Boolean);
      return v15;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F6650);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6650, v19) )
  {
    if ( !*((_BYTE *)this + 308) || (v22 = *((_DWORD *)this + 76), v22 == 13) || v22 == 6 )
    {
      v23 = *((_DWORD *)this + 76);
      if ( v23 == 13 || v23 == 6 )
        CorpDeviceManagementSettingsTelemetry::UnenrollmentBlocked<unsigned short const (&)[28]>();
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1390LL;
        goto LABEL_6;
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1382LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5DB0, v21) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    Instance = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
                 *((size_t **)this + 35),
                 (struct SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting **)&string);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                   string,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      v10 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        return 0LL;
      }
      v26 = 1398LL;
    }
    else
    {
      v26 = 1397LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return v10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F66B0, v24) )
  {
    OmadmValue = PolicyHelperGetInt(v27, L"Experience", L"AllowManualMDMUnenrollment", (int *)&string);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1403LL;
      goto LABEL_6;
    }
    if ( (_DWORD)string == 1 )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"CorpDeviceManagementRemoveText",
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1406LL;
        goto LABEL_6;
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedText",
                     a3);
      v10 = OmadmValue;
      if ( OmadmValue < 0 )
      {
        v11 = 1410LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6A68, v28) )
  {
    OmadmValue = PolicyHelperGetInt(v29, L"Experience", L"AllowManualMDMUnenrollment", (int *)&string);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1416LL;
      goto LABEL_6;
    }
    v30 = 1;
    if ( (_DWORD)string != 1 )
    {
      CorpDeviceManagementSettingsTelemetry::UnenrollmentBlocked<unsigned short const (&)[31]>();
      v30 = 0;
    }
    OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v30, a3);
    v10 = OmadmValue;
    if ( OmadmValue < 0 )
    {
      v11 = 1421LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  return 2147942487LL;
}
