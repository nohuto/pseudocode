/*
 * XREFs of ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 * Callers:
 *     ?GetForWorkArea@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@impl@winrt@@UEAAHURect@Foundation@Windows@3@PEAPEAX@Z
 * Callees:
 *     ??$capture@UISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@winrt@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBUguid@6@@winrt@@YA?AUISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@AEBUguid@0@@Z
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DesktopSnapLayoutManagerOutOfProc@CSnapComponentTelemetry@@SAXXZ
 *     ?GetForWorkArea@?$consume_Windows_Internal_Shell_PlatformExtensions_ISnapLayoutManagerExtensionStatics@UISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?GetInstance@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SAAEAV1234567@XZ
 *     ?GetOrCreateForWorkArea@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBURect@Foundation@67@@Z
 *     ?TryGetProcessImageName@SnapTipTestHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
volatile signed __int32 *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetForWorkArea(
        volatile signed __int32 *a1,
        float *a2)
{
  HWND ShellWindow; // rax
  __int64 v5; // rcx
  HANDLE CurrentProcess; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // r8
  float v9; // xmm6_4
  int v10; // esi
  int v11; // r15d
  int v12; // r12d
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rsi
  volatile signed __int32 *v17; // rax
  struct winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache *Instance; // rax
  void (__fastcall ***v19)(_QWORD, __int64 *, volatile signed __int32 **); // rcx
  volatile signed __int32 *v21; // [rsp+28h] [rbp-79h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-69h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v25[56]; // [rsp+48h] [rbp-59h] BYREF
  volatile signed __int32 *v26; // [rsp+80h] [rbp-21h]
  GUID v27; // [rsp+88h] [rbp-19h] BYREF
  char v28[16]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+7h]

  v21 = a1;
  dwProcessId = 0;
  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    Instance = winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance();
    v19 = (void (__fastcall ***)(_QWORD, __int64 *, volatile signed __int32 **))*winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetOrCreateForWorkArea(
                                                                                   (__int64)Instance,
                                                                                   (__int64 *)&pUnk,
                                                                                   a2);
    if ( v19 )
    {
      v21 = 0LL;
      (**v19)(
        v19,
        &winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension>,
        &v21);
      *(_QWORD *)a1 = v21;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pUnk);
  }
  else
  {
    CSnapComponentTelemetry::DesktopSnapLayoutManagerOutOfProc(v5);
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>>((struct wil::details::IFailureCallback *)v25);
    CurrentProcess = GetCurrentProcess();
    SnapTipTestHelpers::TryGetProcessImageName((__int64)v28, (__int64)CurrentProcess);
    if ( v29 )
    {
      v7 = v26;
      v21 = v26;
      if ( v26 )
      {
        _InterlockedIncrement(v26 + 82);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
      std::wstring::operator=((char *)v7 + 272, v28, v8);
      tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v21);
    }
    v9 = a2[1];
    v10 = (int)(float)(v9 + a2[3]);
    v11 = (int)(float)(*a2 + a2[2]);
    v12 = (int)*a2;
    v13 = v26;
    v21 = v26;
    if ( v26 )
    {
      _InterlockedIncrement(v26 + 82);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v13 + 2));
    *((_DWORD *)v13 + 77) = v12;
    *((_DWORD *)v13 + 78) = (int)v9;
    *((_DWORD *)v13 + 79) = v11;
    *((_DWORD *)v13 + 80) = v10;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v21);
    v27 = CLSID_ImmersiveShell;
    winrt::create_instance<IServiceProvider>(&v21, (__int64)&v27);
    v14 = v26;
    pUnk = (IUnknown *)v26;
    if ( v26 )
    {
      _InterlockedIncrement(v26 + 82);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
    *((_BYTE *)v14 + 304) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>((volatile signed __int32 **)&pUnk);
    v15 = v21;
    v22 = v21;
    winrt::capture<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,winrt::guid const &>(
      &pUnk,
      (__int64 (__fastcall *)(__int64, __int64, const int *, __int64 *))IUnknown_QueryService,
      (__int64 *)&v22,
      (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>);
    v16 = v26;
    v22 = v26;
    if ( v26 )
    {
      _InterlockedIncrement(v26 + 82);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v16 + 2));
    *((_BYTE *)v16 + 305) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(&v22);
    CoAllowSetForegroundWindow(pUnk, 0LL);
    winrt::impl::consume_Windows_Internal_Shell_PlatformExtensions_ISnapLayoutManagerExtensionStatics<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>::GetForWorkArea(
      (__int64 *)&pUnk,
      &v22,
      (__int128 *)a2);
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v26 + 2));
    v17 = v22;
    v22 = 0LL;
    *(_QWORD *)a1 = v17;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&pUnk);
    if ( v15 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v21);
    }
    std::wstring::_Tidy_deallocate((__int64)v28);
    tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>((__int64)v25);
  }
  return a1;
}
