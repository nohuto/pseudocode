/*
 * XREFs of ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??$PhysicalDeviceAccessed@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?IsSignOutConfiguredForPhysicalDeviceAccess@CloudPCHelpers@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?SubscribeToAccessPhysicalDevice@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::HandlePhysicalDeviceAccess(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  CloudPCHelpers *v2; // rcx
  HKEY *phkResult; // rax
  unsigned __int32 v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  bool IsPhysicalDeviceAccessConfigured; // al
  const char *v8; // r9
  const unsigned __int16 *v9; // r8
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rbx
  HKEY *v14; // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  HKEY hKey; // [rsp+50h] [rbp-288h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp-280h] BYREF
  HKEY v19[2]; // [rsp+60h] [rbp-278h] BYREF
  _BYTE v20[56]; // [rsp+70h] [rbp-268h] BYREF
  volatile signed __int32 *v21; // [rsp+A8h] [rbp-230h]
  WCHAR pvData[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  if ( CloudPCHelpers::IsSignOutConfiguredForPhysicalDeviceAccess(this) )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v4 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
           0,
           2u,
           phkResult);
    if ( v4 != 2 )
    {
      v5 = retaddr;
      if ( v4 )
      {
        v6 = 424LL;
      }
      else
      {
        v4 = RegDeleteValueW(hKey, L"SignOutConfiguredForPhysicalDeviceAccess");
        v5 = retaddr;
        if ( !v4 )
        {
          ExitWindowsEx(4u, 0x80000000);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return;
        }
        v6 = 426LL;
      }
      wil::details::in1diag3::_Log_Win32(
        v5,
        v6,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        (const char *)v4);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  IsPhysicalDeviceAccessConfigured = CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v2);
  try
  {
    if ( !IsPhysicalDeviceAccessConfigured )
    {
      if ( *((_DWORD *)this + 30) == 1 )
      {
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToAccessPhysicalDevice((wil::details **)this);
      }
      return;
    }
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>>((struct wil::details::IFailureCallback *)v20);
    LODWORD(hKey) = 1;
    v19[0] = 0LL;
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v9);
    CloudPCTelemetryCore::PhysicalDeviceAccessed<unsigned short (&)[260]>(pvData);
    Key = RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess", 0, 0);
    v11 = retaddr;
    if ( Key )
    {
      v12 = 445LL;
    }
    else
    {
      v13 = v21;
      v18 = v21;
      if ( v21 )
      {
        _InterlockedIncrement(v21 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
      *((_BYTE *)v13 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>(&v18);
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v19);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              0,
              0LL,
              1u,
              0x20006u,
              0LL,
              v14,
              0LL);
      v11 = retaddr;
      if ( Key )
      {
        v12 = 448LL;
      }
      else
      {
        v15 = v21;
        v18 = v21;
        if ( v21 )
        {
          _InterlockedIncrement(v21 + 70);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
        *((_BYTE *)v15 + 273) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>(&v18);
        Key = RegSetValueExW(v19[0], L"PhysicalDeviceAccessConfigured", 0, 4u, (const BYTE *)&hKey, 4u);
        v11 = retaddr;
        if ( Key )
        {
          v12 = 451LL;
        }
        else
        {
          Key = RegSetValueExW(v19[0], L"PhysicalDeviceAccessed", 0, 4u, (const BYTE *)&hKey, 4u);
          v11 = retaddr;
          if ( !Key )
          {
            v16 = v21;
            v18 = v21;
            if ( v21 )
            {
              _InterlockedIncrement(v21 + 70);
            }
            tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
            *((_BYTE *)v16 + 274) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_data_control<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>(&v18);
            goto LABEL_28;
          }
          v12 = 453LL;
        }
      }
    }
    wil::details::in1diag3::_Log_Win32(
      v11,
      v12,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      (const char *)Key);
LABEL_28:
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v21 + 2));
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v19);
    tip2::test_watcher<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>::~test_watcher<tip2::details::merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest,_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>>((__int64)v20);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1D6,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v8);
  }
}
