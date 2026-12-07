/*
 * XREFs of _lambda_032a8bd396c28e7ab4e3f391468d9080_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_032a8bd396c28e7ab4e3f391468d9080__&_::Run
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixStartupNotificationRemovalCrash@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?History@ToastNotificationManager@Notifications@UI@Windows@winrt@@SA@XZ
 *     ?RemoveGroup@?$consume_Windows_UI_Notifications_IToastNotificationHistory@UIToastNotificationHistory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_032a8bd396c28e7ab4e3f391468d9080_::operator()(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  const unsigned __int16 *v4; // rsi
  const WCHAR *v5; // rdx
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  const char *v8; // r9
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  __int64 v14[4]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v15[10]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 *v17; // [rsp+B0h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+B8h] [rbp+10h] BYREF
  _QWORD *v19; // [rsp+C0h] [rbp+18h]
  _QWORD *v20; // [rsp+C8h] [rbp+20h]

  v1 = a1;
  v2 = *(_QWORD **)(a1 + 8);
  v3 = (_QWORD *)*v2;
  v20 = v2;
  while ( 1 )
  {
    v19 = v3;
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
      if ( RegQueryValueExW(*(HKEY *)(*(_QWORD *)v1 + 64LL), v5 + 12, 0LL, 0LL, 0LL, 0LL) == 2 )
      {
        v6 = (const WCHAR *)(v3 + 2);
        if ( v3[5] > 7uLL )
        {
          v6 = *(const WCHAR **)v4;
        }
        v7 = RegDeleteValueW(*(HKEY *)(*(_QWORD *)v1 + 8LL), v6);
        if ( v7 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            264LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)v7);
        }
        try
        {
          winrt::Windows::UI::Notifications::ToastNotificationManager::History(&v17);
          winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"Windows.SystemToast.StartupApp");
          if ( v3[5] > 7uLL )
          {
            v4 = *(const unsigned __int16 **)v4;
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)v15, v4);
          winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
            &v17,
            v15,
            v14);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x10E,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            v8);
          v3 = v19;
          v2 = v20;
          v1 = a1;
        }
      }
    }
    else
    {
      v9 = (const WCHAR *)(v3 + 2);
      if ( v3[5] > 7uLL )
      {
        v9 = *(const WCHAR **)v4;
      }
      if ( RegQueryValueExW(*(HKEY *)(*(_QWORD *)v1 + 64LL), v9 + 12, 0LL, 0LL, 0LL, 0LL) == 2 )
      {
        v10 = (const WCHAR *)(v3 + 2);
        if ( v3[5] > 7uLL )
        {
          v10 = *(const WCHAR **)v4;
        }
        v11 = RegDeleteValueW(*(HKEY *)(*(_QWORD *)v1 + 8LL), v10);
        if ( v11 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            278LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)v11);
        }
        winrt::Windows::UI::Notifications::ToastNotificationManager::History(&v18);
        winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"Windows.SystemToast.StartupApp");
        if ( v3[5] > 7uLL )
        {
          v4 = *(const unsigned __int16 **)v4;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v14, v4);
        winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
          &v18,
          v14,
          v15);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      }
    }
    v3 = (_QWORD *)*v3;
  }
}
