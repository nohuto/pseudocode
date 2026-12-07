/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___::Run
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ??R?$default_delete@VJsonGameMruManager@@@std@@QEBAXPEAVJsonGameMruManager@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_fs_error@filesystem@std@@YAXPEBDW4__std_win_error@@AEBVpath@12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnEntry@GameDVRTraceProvider@@SAXXZ
 *     ?BroadcastDVRComponent_CompleteInitializationTask_OnExit@GameDVRTraceProvider@@SAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?GetDefault@UserDataPaths@Storage@Windows@winrt@@SA@XZ
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ
 *     ?IsAllowedSku@@YA_NXZ
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ
 *     ?wstring@path@filesystem@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@XZ
 *     __security_check_cookie
 *     __std_fs_create_directory
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=20
void __fastcall BroadcastDVRComponent::CompleteInitializationTask(char *CallbackContext)
{
  _BYTE *v2; // rsi
  BroadcastDVRComponent *v3; // rcx
  int v4; // eax
  const char *v5; // r9
  _QWORD *v6; // rbx
  int IsGameManager; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 **Default; // rax
  winrt::hstring *v11; // rax
  const struct std::filesystem::path *v12; // rdx
  const WCHAR *v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  JsonGameMruManager *v18; // rdx
  const char *v19; // r9
  JsonGameMruManager *v20; // [rsp+20h] [rbp-148h] BYREF
  char *v21; // [rsp+28h] [rbp-140h]
  void *v22[4]; // [rsp+30h] [rbp-138h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+50h] [rbp-118h] BYREF
  __int128 v24[2]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v25[4]; // [rsp+90h] [rbp-D8h] BYREF
  _QWORD v26[4]; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE v27[32]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 *v28[4]; // [rsp+F0h] [rbp-78h] BYREF
  __int64 *v29[4]; // [rsp+110h] [rbp-58h] BYREF
  __int64 *v30[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v2 = CallbackContext + 432;
  v21 = CallbackContext + 432;
  if ( !CallbackContext[432] && IsAllowedSku() && BroadcastDVRComponent::IsMRPInstalled(v3) )
  {
    v4 = GameDVR_OutputDebug::Initialize();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        236LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v4);
    }
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnEntry();
    v22[0] = CreateEventW(0LL, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (void **)CallbackContext + 50,
      v22);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v22);
    if ( !*((_QWORD *)CallbackContext + 50) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF2,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v5);
    }
    v6 = CallbackContext + 256;
    IsGameManager = CreateIsGameManager((struct IIsGameManager **)CallbackContext + 32);
    if ( IsGameManager < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        244LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsGameManager);
    }
    BroadcastDVRComponent::RegisterNotifications(CallbackContext);
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall *)(void *), char *))(*(_QWORD *)*v6 + 80LL))(
        *v6,
        BroadcastDVRComponent::KGLRefreshedCallback,
        CallbackContext);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 48LL))(*v6);
    }
    BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)CallbackContext);
    if ( *v6 )
    {
      LOBYTE(v8) = CallbackContext[444];
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 72LL))(*v6, v8);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          264LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    try
    {
      Default = (__int64 **)winrt::Windows::Storage::UserDataPaths::GetDefault(&v20);
      v11 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
                                Default,
                                v24);
      v22[0] = (void *)winrt::hstring::c_str(v11);
      std::filesystem::path::path((__int64)v30, (__int64 *)v22);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v24);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      std::filesystem::path::path((__int64)v25, (__int64)&off_1807A3408);
      std::wstring::wstring(v22, v30);
      std::filesystem::operator/((std::filesystem *)v29, (__int64 *)v22, (std::filesystem *)v25);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::filesystem::path::path((__int64)v26, (__int64)&off_1807A3418);
      std::wstring::wstring(v24, v29);
      std::filesystem::operator/((std::filesystem *)lpFileName, (__int64 *)v24, (std::filesystem *)v26);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Tidy_deallocate((__int64)v26);
      if ( !std::filesystem::exists((__int64 **)lpFileName, v12) )
      {
        v13 = (const WCHAR *)lpFileName;
        if ( lpFileName[3] > (LPCWSTR)7 )
        {
          v13 = lpFileName[0];
        }
        v14 = (unsigned __int64)_std_fs_create_directory(v13) >> 32;
        if ( (_DWORD)v14 )
        {
          std::filesystem::_Throw_fs_error("create_directory", v14, (__int64 **)lpFileName);
        }
      }
      std::filesystem::path::path((__int64)v27, (__int64)&off_1807A3428);
      std::wstring::wstring(v25, (__int64 **)lpFileName);
      std::filesystem::operator/((std::filesystem *)v28, v25, (std::filesystem *)v27);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v27);
      v15 = std::filesystem::path::wstring(v28, v26);
      v24[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v15, v22);
      v16 = JsonGameMruManager::Create((__int64 *)&v20, v24);
      v17 = *v16;
      *v16 = 0LL;
      v18 = (JsonGameMruManager *)*((_QWORD *)CallbackContext + 70);
      *((_QWORD *)CallbackContext + 70) = v17;
      if ( v18 )
      {
        std::default_delete<JsonGameMruManager>::operator()(v17, v18);
      }
      std::unique_ptr<JsonGameMruManager>::~unique_ptr<JsonGameMruManager>(&v20);
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x120,
        (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v19);
      v2 = v21;
    }
    *v2 = 1;
    GameDVRTraceProvider::BroadcastDVRComponent_CompleteInitializationTask_OnExit();
  }
}
