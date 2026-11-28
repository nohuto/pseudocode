/*
 * XREFs of ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v4; // rcx
  int Int; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F68C0, (const unsigned __int16 *)a3) )
    return 2147942487LL;
  Int = PolicyHelperGetInt(v4, L"Experience", L"AllowManualMDMUnenrollment", &v10);
  v6 = Int;
  if ( Int < 0 )
  {
    v7 = 1528LL;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Int);
    return v6;
  }
  if ( v10 == 1 )
  {
    Int = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const WCHAR *)L"CorpDeviceManagementRemoveButtonText",
            a3);
    v6 = Int;
    if ( Int < 0 )
    {
      v7 = 1531LL;
      goto LABEL_4;
    }
  }
  else
  {
    Int = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const WCHAR *)L"CorpDeviceManagementRemoveButtonNotAllowedText",
            a3);
    v6 = Int;
    if ( Int < 0 )
    {
      v7 = 1535LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
