/*
 * XREFs of ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@@?$factory_cache_entry@UAppInfo@ApplicationModel@Windows@winrt@@UIAppInfoStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@@Z
 *     ??$make_shared@UGameMruItem@@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@AEAV54@AEAV54@@std@@YA?AV?$shared_ptr@UGameMruItem@@@0@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@11@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DisplayName@?$consume_Windows_ApplicationModel_IPackage2@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportImpressionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider@UIIrisServiceProvider@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIrisCreative@Iris@Services@WindowsUdk@3@@Z
 *     ?TryGetTitleFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall BroadcastDVRComponent::AddGameToMruList(
        BroadcastDVRComponent *this,
        struct BroadcastDVRActiveAppInfo *a2)
{
  __int64 v4; // r8
  __int64 *v5; // rcx
  __int64 v6; // rax
  WCHAR *v7; // rdx
  unsigned __int64 v8; // r8
  HWND v9; // rcx
  __int64 *v10; // rbx
  _OWORD *TitleFromExePath; // rsi
  __int64 v12; // rbx
  _QWORD *v13; // rax
  const char *v14; // r9
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-2E8h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, _QWORD **); // [rsp+38h] [rbp-2E0h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-2D8h] BYREF
  __int64 *v18; // [rsp+48h] [rbp-2D0h] BYREF
  __int64 ticks; // [rsp+58h] [rbp-2C0h] BYREF
  _DWORD *v20; // [rsp+60h] [rbp-2B8h] BYREF
  _DWORD v21[4]; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 *v22; // [rsp+78h] [rbp-2A0h]
  char v23[16]; // [rsp+80h] [rbp-298h] BYREF
  __int64 v24; // [rsp+90h] [rbp-288h]
  unsigned __int64 v25; // [rsp+98h] [rbp-280h]
  _OWORD v26[2]; // [rsp+A0h] [rbp-278h] BYREF
  void *v27[4]; // [rsp+C0h] [rbp-258h] BYREF
  WCHAR Filename[264]; // [rsp+E0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  if ( *((_QWORD *)this + 70) )
  {
    ticks = _Xtime_get_ticks();
    std::wstring::wstring((__int64)v26);
    std::wstring::wstring((__int64)v23);
    std::wstring::wstring((__int64)v27);
    try
    {
      if ( *((_QWORD *)a2 + 11) )
      {
        std::wstring::operator=(v23, (char *)a2 + 72, v4);
        v5 = (__int64 *)v23;
        if ( v25 > 7 )
        {
          v5 = *(__int64 **)v23;
        }
        if ( (_DWORD)v24 )
        {
          if ( *((_WORD *)v5 + (unsigned int)v24) )
          {
            abort();
          }
          v21[0] = 1;
          v21[1] = v24;
          v22 = v5;
          v20 = v21;
        }
        else
        {
          v20 = 0LL;
        }
        v17 = (__int64 *)&v20;
        v18 = &qword_18092F018;
        _InterlockedIncrement64(&qword_18092F018);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics> )
        {
          winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
            (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics>,
            dwProcessId,
            (__int64 *)&v20);
          _InterlockedDecrement64(&qword_18092F018);
        }
        else
        {
          _InterlockedDecrement64(&qword_18092F018);
          winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::AppInfo,winrt::Windows::ApplicationModel::IAppInfoStatics>::call<_lambda_93cf3dd1a637ea07f09c92a2c241488e_ &>(
            v5,
            dwProcessId,
            &v17);
        }
        winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
          (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))dwProcessId,
          &v16);
        v6 = *winrt::impl::consume_Windows_ApplicationModel_IPackage2<winrt::Windows::ApplicationModel::Package>::DisplayName(
                &v16,
                &v17);
        if ( v6 )
        {
          v7 = *(WCHAR **)(v6 + 16);
          v8 = *(unsigned int *)(v6 + 4);
        }
        else
        {
          v7 = (WCHAR *)&pvData;
          v8 = 0LL;
        }
        std::wstring::assign((void **)v26, v7, v8);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
        if ( v16 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
        }
        if ( *(_QWORD *)dwProcessId )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)dwProcessId);
        }
      }
      else
      {
        dwProcessId[0] = 0;
        v9 = *(HWND *)a2;
        if ( !*(_QWORD *)a2 )
        {
          v9 = (HWND)*((_QWORD *)a2 + 1);
        }
        GetWindowThreadProcessId(v9, dwProcessId);
        if ( dwProcessId[0] )
        {
          v10 = (__int64 *)OpenProcess(0x1000u, 0, dwProcessId[0]);
          v18 = v10;
          if ( (((unsigned __int64)v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            memset_0(Filename, 0, 0x208uLL);
            if ( K32GetModuleFileNameExW(v10, 0LL, Filename, 0x104u) )
            {
              std::wstring::operator=(v27, Filename);
              TitleFromExePath = (_OWORD *)TryGetTitleFromExePath((__int64)&v20, (const WCHAR *)v27);
              if ( v26 != TitleFromExePath )
              {
                std::wstring::_Tidy_deallocate((__int64)v26);
                std::wstring::_Take_contents(v26, (__int64)TitleFromExePath);
              }
              std::wstring::_Tidy_deallocate((__int64)&v20);
            }
          }
          if ( (unsigned __int64)v10 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v10);
          }
        }
      }
      if ( v24 || v27[2] )
      {
        v12 = *((_QWORD *)this + 70);
        v13 = std::make_shared<GameMruItem,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>> &,std::wstring &,std::wstring &,std::wstring &>(
                &v18,
                &ticks,
                v26,
                v23,
                v27);
        JsonGameMruManager::AddMruItem(v12, v13);
        *((_DWORD *)a2 + 14) |= 0x100u;
      }
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4122LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)0x8007000ELL);
      return;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x101C,
        (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v14);
    }
  }
}
