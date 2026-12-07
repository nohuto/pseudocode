/*
 * XREFs of _lambda_ae773d2af64a548a6be9092397508c32_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ae773d2af64a548a6be9092397508c32__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Do_call
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions2@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ApproveProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?GetWidgetsAppProcessId@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Show@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension5@UDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@3@AEBURect@Foundation@Windows@3@_KAEBUGestureAnimationData@Input@893@@Z
 *     ?Show@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@3@AEBURect@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartSwipe@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension@UIDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUguid@3@AEBUPoint@Foundation@Windows@3@@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_ae773d2af64a548a6be9092397508c32_::operator()(__int64 a1, IUnknown **a2)
{
  int v4; // eax
  HRESULT v5; // eax
  IUnknown *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int128 *v10; // r15
  _QWORD *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // r14
  unsigned int *v14; // rax
  char v15; // dl
  char v16; // r8
  char v17; // r9
  char v18; // r10
  char v19; // r11
  char v20; // bl
  char v21; // di
  char v22; // si
  char v23; // cl
  char v24; // dl
  char v25; // r8
  char v26; // r9
  char v27; // r10
  char v28; // r11
  char v29; // bl
  char v30; // di
  unsigned int *v31; // rax
  char v32; // dl
  char v33; // r8
  char v34; // r9
  char v35; // r10
  char v36; // r11
  char v37; // bl
  char v38; // di
  char v39; // si
  __int64 v40; // [rsp+30h] [rbp-49h] BYREF
  __int64 v41; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v42[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v43; // [rsp+48h] [rbp-31h] BYREF
  __int64 v44; // [rsp+50h] [rbp-29h] BYREF
  __int64 v45; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v46[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v47; // [rsp+70h] [rbp-9h] BYREF
  __int128 v48; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v46[1] = a2;
  if ( *(_BYTE *)(a1 + 48) )
  {
    v4 = winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1967LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v4);
    }
    v5 = CoAllowSetForegroundWindow(*a2, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1968LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  if ( *(_BYTE *)(a1 + 28) && *(_DWORD *)(a1 + 24) == 3 )
  {
    v6 = *a2;
    if ( *a2 )
    {
      v40 = 0LL;
      ((void (__fastcall *)(IUnknown *, void *, __int64 *))v6->lpVtbl->QueryInterface)(
        v6,
        &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension6>,
        &v40);
      v7 = v40;
      v43 = v40;
    }
    else
    {
      v43 = 0LL;
      v7 = 0LL;
    }
    if ( v7 )
    {
      winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v41);
      winrt::Windows::UI::Internal::Input::InputGestureManager::GetForInputSite(
        (const struct winrt::Windows::UI::Internal::Input::InputSite *)v42,
        &v41);
      LODWORD(v40) = winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension6<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::GetWidgetsAppProcessId((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2);
      *(_QWORD *)&v48 = &v40;
      DWORD2(v48) = 1;
      winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::ApproveProcessesForAnimation(
        (__int64)v42,
        &v48);
      v8 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             (__int64 **)(a1 + 64),
             v46);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
             (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v8,
             &v45);
      v10 = (__int128 *)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                          v9,
                          &v47);
      v11 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
              (__int64 **)(a1 + 64),
              &v44);
      v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
              (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))v11,
              &v40);
      v13 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size(v12);
      v14 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(a1 + 24);
      v15 = *(_BYTE *)(a1 + 16);
      v16 = *(_BYTE *)(a1 + 17);
      v17 = *(_BYTE *)(a1 + 18);
      v18 = *(_BYTE *)(a1 + 19);
      v19 = *(_BYTE *)(a1 + 20);
      v20 = *(_BYTE *)(a1 + 21);
      v21 = *(_BYTE *)(a1 + 22);
      v22 = *(_BYTE *)(a1 + 23);
      *(_QWORD *)&v48 = *(_QWORD *)(a1 + 8);
      BYTE8(v48) = v15;
      BYTE9(v48) = v16;
      BYTE10(v48) = v17;
      BYTE11(v48) = v18;
      BYTE12(v48) = v19;
      BYTE13(v48) = v20;
      BYTE14(v48) = v21;
      HIBYTE(v48) = v22;
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension5<winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::Show(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
        &v48,
        v14,
        (__int128 *)(a1 + 32),
        v13,
        v10);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v44);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v45);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v46);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v42);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
    }
    else
    {
      *(float *)&v41 = (float)*(int *)(a1 + 52);
      *((float *)&v41 + 1) = (float)*(int *)(a1 + 56);
      v23 = *(_BYTE *)(a1 + 16);
      v24 = *(_BYTE *)(a1 + 17);
      v25 = *(_BYTE *)(a1 + 18);
      v26 = *(_BYTE *)(a1 + 19);
      v27 = *(_BYTE *)(a1 + 20);
      v28 = *(_BYTE *)(a1 + 21);
      v29 = *(_BYTE *)(a1 + 22);
      v30 = *(_BYTE *)(a1 + 23);
      *(_QWORD *)&v48 = *(_QWORD *)(a1 + 8);
      BYTE8(v48) = v23;
      BYTE9(v48) = v24;
      BYTE10(v48) = v25;
      BYTE11(v48) = v26;
      BYTE12(v48) = v27;
      BYTE13(v48) = v28;
      BYTE14(v48) = v29;
      HIBYTE(v48) = v30;
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::StartSwipe(
        (__int64 **)a2,
        &v48,
        (unsigned int *)&v41);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
  }
  else
  {
    v31 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(a1 + 24);
    v32 = *(_BYTE *)(a1 + 16);
    v33 = *(_BYTE *)(a1 + 17);
    v34 = *(_BYTE *)(a1 + 18);
    v35 = *(_BYTE *)(a1 + 19);
    v36 = *(_BYTE *)(a1 + 20);
    v37 = *(_BYTE *)(a1 + 21);
    v38 = *(_BYTE *)(a1 + 22);
    v39 = *(_BYTE *)(a1 + 23);
    *(_QWORD *)&v48 = *(_QWORD *)(a1 + 8);
    BYTE8(v48) = v32;
    BYTE9(v48) = v33;
    BYTE10(v48) = v34;
    BYTE11(v48) = v35;
    BYTE12(v48) = v36;
    BYTE13(v48) = v37;
    BYTE14(v48) = v38;
    HIBYTE(v48) = v39;
    winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtension<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>::Show(
      (__int64 *)a2,
      &v48,
      v31,
      (__int128 *)(a1 + 32));
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a2);
}
