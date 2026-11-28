/*
 * XREFs of ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@QEAAXXZ @ 0x1800B9F88
 * Callers:
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C324C (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BFA64 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Win8StyleDpiScalingCleared@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C4A3C (-Win8StyleDpiScalingCleared@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?_GetScalingSessionKey@CDisplayDataSingleton@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@_N@Z @ 0x1800C5380 (-_GetScalingSessionKey@CDisplayDataSingleton@@AEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6278 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::ClearWin8DPIScalingValue(CDisplayDataSingleton *this)
{
  wil *v1; // rcx
  HKEY *v2; // rax
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  wil::details::in1diag3 *v6; // rcx
  HKEY v7; // rcx
  unsigned __int32 v8; // eax
  unsigned int v9; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  unsigned int phkResulta; // [rsp+20h] [rbp-38h]
  unsigned int phkResultb; // [rsp+20h] [rbp-38h]
  HKEY *v13; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CDisplayDataSingleton *Data; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  Data = this;
  try
  {
    if ( CDisplayDataSingleton::IsWin8DPIScalingEnabled(this) )
    {
      hKey = 0LL;
      v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
      v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 2u, v2);
      if ( v3 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          (void *)0xC1A,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)v3,
          phkResult);
      LODWORD(Data) = 0;
      v4 = RegSetValueExW(hKey, L"Win8DpiScaling", 0, 4u, (const BYTE *)&Data, 4u);
      v6 = retaddr;
      if ( v4 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          (void *)0xC1C,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)v4,
          phkResulta);
      LOBYTE(v5) = 1;
      CDisplayDataSingleton::_GetScalingSessionKey(v6, &v13, v5);
      v17 = 1;
      if ( v13 )
        v7 = *v13;
      else
        v7 = 0LL;
      v8 = RegSetValueExW(v7, L"PendingWin8DpiChange", 0, 4u, (const BYTE *)&v17, 4u);
      if ( v8 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          (void *)0xC21,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)v8,
          phkResultb);
      DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Win8StyleDpiScalingCleared();
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      v1 = (wil *)hKey;
      if ( hKey )
        RegCloseKey(hKey);
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v1);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      3110LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v9);
  }
}
