/*
 * XREFs of ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801C6898
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C55E0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@InvokeLocalPinReset@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA4E4 (--$Start@$$$V@InvokeLocalPinReset@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BCFD4 (--1InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801BEC8C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x1801C7448 (-SecureZeroMemory_scope_exit@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 *     ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x1801CFEE0 (-TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::InvokeLocalPinReset(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3)
{
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rcx
  HSTRING v9; // rdi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int valid; // eax
  unsigned __int16 **v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B8h] BYREF
  void *v19; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-A8h]
  void *v21; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp-98h]
  unsigned __int16 v23[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  _BYTE v25[320]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v26[132]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 v27[520]; // [rsp+3D8h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+820h] [rbp+718h]

  v24 = -2LL;
  SignInOptionsPageTelemetry::InvokeLocalPinReset::Start<>(
    (SignInOptionsPageTelemetry::InvokeLocalPinReset *)v25,
    (char)a2);
  v27[0] = 0;
  *(_DWORD *)v23 = 513;
  LOWORD(v26[0]) = 0;
  *(_DWORD *)&v23[2] = 257;
  wil::SecureZeroMemory_scope_exit(&v21, v27, 1026LL);
  wil::SecureZeroMemory_scope_exit(&v19, v26, 514LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Users_CredentialPromptMessage",
                         &string,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      345LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v8 = string;
LABEL_6:
    WindowsDeleteString(v8);
    string = 0LL;
    if ( v19 )
      memset(v19, 0, v20);
    if ( v21 )
      memset(v21, 0, v22);
    goto LABEL_25;
  }
  v9 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  valid = SystemSettings::DataModel::CollectValidCredentials(
            this,
            StringRawBuffer,
            v11,
            (WCHAR *)v27,
            v23,
            v26,
            &v23[2]);
  v7 = valid;
  if ( valid < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      346LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)valid);
LABEL_5:
    v8 = v9;
    goto LABEL_6;
  }
  hMem = 0LL;
  v14 = SystemSettings::DataModel::TranslateNameToStringSid(
          (SystemSettings::DataModel *)v27,
          (unsigned __int16 *)&hMem,
          v13);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 349LL;
    goto LABEL_12;
  }
  v14 = NgcLocalRemoveCredential(a2, 1LL);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 350LL;
    goto LABEL_12;
  }
  v14 = NgcLocalAddCredential(hMem, v26, this);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 351LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v14);
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_5;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v25, 0);
  if ( hMem )
    LocalFree(hMem);
  WindowsDeleteString(v9);
  string = 0LL;
  if ( v19 )
    memset(v19, 0, v20);
  if ( v21 )
    memset(v21, 0, v22);
  v7 = 0;
LABEL_25:
  SignInOptionsPageTelemetry::InvokeLocalPinReset::~InvokeLocalPinReset((SignInOptionsPageTelemetry::InvokeLocalPinReset *)v25);
  return v7;
}
