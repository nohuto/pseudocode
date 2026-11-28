/*
 * XREFs of SystemSettings::WorkplaceHandlers::LicenseCheck @ 0x180172B34
 * Callers:
 *     ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171A20 (-GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180172080 (-GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 SystemSettings::WorkplaceHandlers::LicenseCheck()
{
  HRESULT v0; // eax
  unsigned int v1; // ebx
  HLOCAL *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+10h]
  UINT pcbValue; // [rsp+50h] [rbp+18h] BYREF
  SLDATATYPE peDataType; // [rsp+58h] [rbp+20h] BYREF
  PBYTE ppbValue; // [rsp+60h] [rbp+28h] BYREF
  PBYTE *p_ppbValue; // [rsp+68h] [rbp+30h] BYREF

  pcbValue = 0;
  ppbValue = 0LL;
  v0 = SLGetWindowsInformation(L"dmenrollengine-Allowed-Enrollments", &peDataType, &pcbValue, &ppbValue);
  v1 = v0;
  if ( v0 >= 0 )
  {
    p_ppbValue = &ppbValue;
    wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v3, &p_ppbValue);
    if ( (*ppbValue & 1) != 0 )
    {
      v1 = 0;
    }
    else
    {
      v1 = -2147467259;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        178LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)0x80004005LL);
    }
    if ( v4 )
      LocalFree(*v3);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      168LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v0);
  }
  return v1;
}
