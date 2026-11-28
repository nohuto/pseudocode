/*
 * XREFs of ?_AddAdPin@CAddPinSetting@DataModel@SystemSettings@@AEAAJPEAUHWND__@@_N@Z @ 0x1801D03AC
 * Callers:
 *     ?AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE754 (-AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE7FC (-AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BEB60 (-AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801BEC8C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?SecureZeroMemory_scope_exit@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@1@PEAX_K@Z @ 0x1801C7448 (-SecureZeroMemory_scope_exit@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 *     ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x1801CFEE0 (-TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::_AddAdPin(
        SystemSettings::DataModel::CAddPinSetting *this,
        SystemSettings::DataModel *a2,
        char a3)
{
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rcx
  HSTRING v10; // rdi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v12; // r8
  int valid; // eax
  SystemSettings::DataModel::CAddPinSetting *v14; // rcx
  unsigned __int16 **v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v23[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  unsigned int v25[132]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v26[520]; // [rsp+298h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D0h] [rbp+5C8h]

  v24 = -2LL;
  v26[0] = 0;
  *(_DWORD *)&v23[2] = 513;
  LOWORD(v25[0]) = 0;
  *(_DWORD *)v23 = 257;
  wil::SecureZeroMemory_scope_exit(&v21, (__int64)v26, 1026LL);
  wil::SecureZeroMemory_scope_exit(&v20, (__int64)v25, 514LL);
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
      2324LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v8 = string;
LABEL_3:
    WindowsDeleteString(v8);
    string = 0LL;
    if ( (_QWORD)v20 )
      memset((void *)v20, 0, *((unsigned __int64 *)&v20 + 1));
    if ( (_QWORD)v21 )
      memset((void *)v21, 0, *((unsigned __int64 *)&v21 + 1));
    return v7;
  }
  v10 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  valid = SystemSettings::DataModel::CollectValidCredentials(a2, StringRawBuffer, v12, (WCHAR *)v26, &v23[2], v25, v23);
  v7 = valid;
  if ( valid < 0 )
  {
    v16 = 2325LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)valid);
LABEL_11:
    v8 = v10;
    goto LABEL_3;
  }
  if ( a3 )
  {
    valid = SystemSettings::DataModel::CAddPinSetting::AddMsaPin(v14, (HWND)a2);
    v7 = valid;
    if ( valid < 0 )
    {
      v16 = 2329LL;
      goto LABEL_10;
    }
  }
  hMem = 0LL;
  v17 = SystemSettings::DataModel::TranslateNameToStringSid((const WCHAR *)v26, (LPWSTR *)&hMem, v15);
  v7 = v17;
  if ( v17 < 0 )
  {
    v18 = 2333LL;
    goto LABEL_17;
  }
  v17 = NgcLocalAddCredential(hMem, v25, a2);
  v7 = v17;
  if ( v17 < 0 )
  {
    v18 = 2336LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v17);
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_11;
  }
  if ( hMem )
    LocalFree(hMem);
  WindowsDeleteString(v10);
  string = 0LL;
  if ( (_QWORD)v20 )
    memset((void *)v20, 0, *((unsigned __int64 *)&v20 + 1));
  if ( (_QWORD)v21 )
    memset((void *)v21, 0, *((unsigned __int64 *)&v21 + 1));
  return 0LL;
}
