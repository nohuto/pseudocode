/*
 * XREFs of ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180175DA0
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171B60 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180173DF0 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@details@0@$$QEAV_lambda_1bec7ee4cfa23c3603e584479157f490_@@@Z @ 0x1800161EC (--$ScopeExit@V_lambda_1bec7ee4cfa23c3603e584479157f490_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_1bec7.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x180175B78 (-ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQE.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(int a1)
{
  int AllAcctInfo; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  PCWSTR StringRawBuffer; // rax
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  unsigned __int16 *v9; // rdi
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  __int64 v12; // rdx
  HSTRING *v13; // r8
  HSTRING v14; // rbx
  const unsigned __int16 *v15; // rax
  int v16; // eax
  unsigned __int16 *v17; // rcx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v20; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  char v22; // [rsp+40h] [rbp-C8h]
  UINT32 length[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  int v25; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v26[28]; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 *v27; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v28; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v29; // [rsp+1C8h] [rbp+C0h]
  unsigned __int16 *v30; // [rsp+1D0h] [rbp+C8h]
  unsigned int v31; // [rsp+1E4h] [rbp+DCh]
  unsigned __int16 v32[264]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v24 = -2LL;
  memset_0(v26, 0, 0x1C4uLL);
  v25 = 456;
  v20 = 0LL;
  string = (HSTRING)&v25;
  wil::ScopeExit<_lambda_1bec7ee4cfa23c3603e584479157f490_>((__int64)&v21, &string);
  AllAcctInfo = OmaDmSetNodeValuePresence(48LL, &v25);
  v3 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v4 = 198LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)AllAcctInfo);
    goto LABEL_35;
  }
  AllAcctInfo = OmaDmSetNodeValuePresence(45LL, &v25);
  v3 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v4 = 199LL;
    goto LABEL_9;
  }
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v3 = -2147467261;
    goto LABEL_35;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
                      0LL);
  AllAcctInfo = OmaDmGetAllAcctInfo(StringRawBuffer, 1LL, &v25);
  v3 = AllAcctInfo;
  if ( AllAcctInfo < 0 )
  {
    v4 = 206LL;
    goto LABEL_9;
  }
  if ( !a1 )
  {
    v17 = v29;
LABEL_32:
    v9 = L"CorpDeviceManagementNoValue";
    if ( (int)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(v17, &v20) >= 0 )
      v9 = v20;
    goto LABEL_34;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    v17 = v30;
    goto LABEL_32;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        v9 = v28;
      else
        v9 = (unsigned __int16 *)&pszDefault;
    }
    else
    {
      v9 = v27;
    }
    goto LABEL_34;
  }
  if ( v29 )
  {
    string = 0LL;
    if ( v31 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncFailure",
                             &string,
                             v13);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v12 = 245LL;
        goto LABEL_25;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncSuccess",
                             &string,
                             v10);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v12 = 241LL;
LABEL_25:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v14 = string;
        goto LABEL_28;
      }
    }
    v14 = string;
    v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, length);
    v16 = StringCchPrintfW(v32, 260LL, v15, v31);
    v3 = v16;
    if ( v16 >= 0 )
    {
      v9 = v32;
      WindowsDeleteString(v14);
      string = 0LL;
      goto LABEL_34;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      249LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v16);
LABEL_28:
    WindowsDeleteString(v14);
    string = 0LL;
    goto LABEL_35;
  }
  v9 = L"CorpDeviceManagementNoValue";
LABEL_34:
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)SysAllocString((const OLECHAR *)v9);
  v3 = 0;
LABEL_35:
  if ( v22 )
  {
    v22 = 0;
    OmaDmFreeAcctInfo(v21);
  }
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)&v20);
  return v3;
}
