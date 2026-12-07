/*
 * XREFs of _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e0fc230b5df638d294ba5ef8eb0e0e25__&_::Run
 * Callees:
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$?_0PEBG$0A@@path@filesystem@std@@QEAAAEAV012@AEBQEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?History@ToastNotificationManager@Notifications@UI@Windows@winrt@@SA@XZ
 *     ?RemoveGroup@?$consume_Windows_UI_Notifications_IToastNotificationHistory@UIToastNotificationHistory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  const unsigned __int16 *v4; // rsi
  const WCHAR *v5; // rax
  const struct std::filesystem::path *v6; // rdx
  const WCHAR *v7; // rdx
  unsigned __int32 v8; // eax
  const char *v9; // r9
  const WCHAR *v10; // rax
  const struct std::filesystem::path *v11; // rdx
  const WCHAR *v12; // rdx
  unsigned __int32 v13; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-A0h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-98h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-90h]
  _QWORD *v18; // [rsp+40h] [rbp-88h]
  __int64 v19; // [rsp+48h] [rbp-80h]
  __int64 v20[4]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v21[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 *v22[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = a1;
  v19 = a1;
  v2 = *(_QWORD **)(a1 + 8);
  v3 = (_QWORD *)*v2;
  v18 = v2;
  while ( 1 )
  {
    v17 = v3;
    if ( v3 == v2 )
    {
      break;
    }
    v4 = (const unsigned __int16 *)(v3 + 2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash>::GetImpl'::`2'::impl) )
    {
      v5 = (const WCHAR *)(v3 + 2);
      if ( v3[5] > 7uLL )
      {
        v5 = *(const WCHAR **)v4;
      }
      try
      {
        *(_QWORD *)v14 = v5 + 12;
        std::filesystem::path::path((__int64)v22, (_QWORD *)(*(_QWORD *)v1 + 64LL));
        std::filesystem::path::operator/=<unsigned short const *,0>((std::filesystem *)v22, (__int64 *)v14);
        if ( !std::filesystem::exists(v22, v6) )
        {
          v7 = (const WCHAR *)(v3 + 2);
          if ( v3[5] > 7uLL )
          {
            v7 = *(const WCHAR **)v4;
          }
          v8 = RegDeleteValueW(*(HKEY *)(*(_QWORD *)v1 + 8LL), v7);
          if ( v8 )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              430LL,
              (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
              (const char *)v8);
          }
          winrt::Windows::UI::Notifications::ToastNotificationManager::History(&v15);
          winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"Windows.SystemToast.StartupApp");
          if ( v3[5] > 7uLL )
          {
            v4 = *(const unsigned __int16 **)v4;
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v21, v4);
          winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
            &v15,
            v21,
            v20);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
        }
        std::wstring::_Tidy_deallocate((__int64)v22);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1B4,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          v9);
        v3 = v17;
        v2 = v18;
        v1 = v19;
      }
    }
    else
    {
      v10 = (const WCHAR *)(v3 + 2);
      if ( v3[5] > 7uLL )
      {
        v10 = *(const WCHAR **)v4;
      }
      *(_QWORD *)v14 = v10 + 12;
      std::filesystem::path::path((__int64)v22, (_QWORD *)(*(_QWORD *)v1 + 64LL));
      std::filesystem::path::operator/=<unsigned short const *,0>((std::filesystem *)v22, (__int64 *)v14);
      if ( !std::filesystem::exists(v22, v11) )
      {
        v12 = (const WCHAR *)(v3 + 2);
        if ( v3[5] > 7uLL )
        {
          v12 = *(const WCHAR **)v4;
        }
        v13 = RegDeleteValueW(*(HKEY *)(*(_QWORD *)v1 + 8LL), v12);
        if ( v13 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            446LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)v13);
        }
        winrt::Windows::UI::Notifications::ToastNotificationManager::History(&v16);
        winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"Windows.SystemToast.StartupApp");
        if ( v3[5] > 7uLL )
        {
          v4 = *(const unsigned __int16 **)v4;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v20, v4);
        winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
          &v16,
          v20,
          v21);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      }
      std::wstring::_Tidy_deallocate((__int64)v22);
    }
    v3 = (_QWORD *)*v3;
  }
}
