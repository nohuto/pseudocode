/*
 * XREFs of ?B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ @ 0x14006332C
 * Callers:
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ @ 0x140063204 (-B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140007EB8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400312A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x140065218 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

char B2CIsPhysicalDeviceAccessPolicyEnabled(void)
{
  unsigned __int32 v0; // eax
  __int64 v1; // rdx
  unsigned __int32 ValueW; // eax
  char v3; // bl
  unsigned int pdwType; // [rsp+20h] [rbp-20h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int pvData; // [rsp+50h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+20h] BYREF

  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v0 = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( v0 )
  {
    v1 = 120LL;
LABEL_8:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v1,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
      (const char *)v0,
      pdwType);
LABEL_10:
    v3 = 0;
    goto LABEL_11;
  }
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
             L"EnablePhysicalDeviceAccessOnCtrlAltDel",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v3 = 1;
  if ( ValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x7E,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
      (const char *)ValueW,
      pdwTypea);
  }
  else if ( pvData == 1 )
  {
    goto LABEL_11;
  }
  v0 = RegGetValueW(
         phkResult,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudDesktop\\NodeValues",
         L"EnablePhysicalDeviceAccessOnErrorScreens",
         0x10u,
         0LL,
         &pvData,
         &pcbData);
  if ( v0 )
  {
    v1 = 133LL;
    goto LABEL_8;
  }
  if ( pvData != 1 )
    goto LABEL_10;
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v3;
}
