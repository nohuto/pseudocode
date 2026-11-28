/*
 * XREFs of ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4C50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18016F4BC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18016F8D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1801EF28C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CAddPinSetting *this,
        bool *a2)
{
  int v3; // r14d
  bool v4; // si
  int IsDeviceJoined; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int CanCurrentUserProvisionNgcKey; // eax
  void **v11; // rax
  int CurrentUserSidString; // eax
  __int64 v13; // rdx
  bool v14; // zf
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v16; // [rsp+68h] [rbp+38h] BYREF
  int v17; // [rsp+70h] [rbp+40h] BYREF
  void *v18; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v3 = dword_180375250;
  v4 = 0;
  v16 = 0;
  IsDeviceJoined = DsrIsDeviceJoined(&v16, 0LL);
  v6 = IsDeviceJoined;
  if ( IsDeviceJoined >= 0 )
  {
    v4 = v16 != 0;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      142LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsDeviceJoined);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = v6;
    v8 = 2121LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v7);
    return v6;
  }
  if ( (unsigned int)(v3 - 5) > 1 || !v4 )
  {
    if ( (unsigned int)(v3 - 2) > 1 )
      return 0LL;
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v18);
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v18);
    CurrentUserSidString = GetCurrentUserSidString((LPWSTR *)v11);
    v6 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      v16 = 2;
      CurrentUserSidString = NgcQueryEnabled(v18, L"login.windows.net", 0LL, &v16, -2LL);
      v6 = CurrentUserSidString;
      if ( CurrentUserSidString >= 0 )
      {
        if ( v16 == 1 )
        {
          v17 = 0;
          CurrentUserSidString = DsrCanCurrentUserProvisionNgcKey(&v17);
          v6 = CurrentUserSidString;
          if ( CurrentUserSidString < 0 )
          {
            v13 = 2143LL;
            goto LABEL_21;
          }
          v14 = v17 == 0;
        }
        else
        {
          v14 = v16 == 0;
        }
        *a2 = v14;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v18);
        return 0LL;
      }
      v13 = 2138LL;
    }
    else
    {
      v13 = 2136LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)CurrentUserSidString);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v18);
    return v6;
  }
  CanCurrentUserProvisionNgcKey = DsrCanCurrentUserProvisionNgcKey(&v16);
  v6 = CanCurrentUserProvisionNgcKey;
  if ( CanCurrentUserProvisionNgcKey < 0 )
  {
    v7 = (unsigned int)CanCurrentUserProvisionNgcKey;
    v8 = 2130LL;
    goto LABEL_6;
  }
  *a2 = v16 == 0;
  return 0LL;
}
