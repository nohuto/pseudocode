/*
 * XREFs of EnableProcessMitigations @ 0x140092484
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140007EB8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400312A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140094128 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonProcessMitigations@@@details@wil@@QEAA_NXZ @ 0x1400941F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonProcessMitigations@@@deta.c)
 */

int EnableProcessMitigations()
{
  DWORD LastError; // eax
  int result; // eax
  DWORD v2; // eax
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  DWORD Type; // [rsp+60h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+70h] [rbp+30h] BYREF
  int Buffer; // [rsp+78h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonProcessMitigations>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonProcessMitigations>::GetImpl'::`2'::impl) )
  {
    hKey[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
           0,
           0x20019u,
           hKey)
      || !hKey[0]
      || (Type = 0,
          Data = 0,
          cbData = 4,
          RegQueryValueExW(hKey[0], L"RequireMicrosoftSignedCodeInWinlogon", 0LL, &Type, (LPBYTE)&Data, &cbData))
      || Type != 4
      || cbData != 4
      || Data )
    {
      Type = 1;
      if ( !SetProcessMitigationPolicy(ProcessSignaturePolicy, &Type, 4uLL)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          LastError);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
  Buffer = 1;
  result = SetProcessMitigationPolicy(ProcessDynamicCodePolicy, &Buffer, 4uLL);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v2 = GetLastError();
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xBu,
               (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
               v2);
    }
  }
  return result;
}
