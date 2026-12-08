/*
 * XREFs of ?XamlExplorerHostThreadProc@SnapFlyoutHost@@AEAAKXZ
 * Callers:
 *     _lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateMessageWindow@WindowDragInputProvider@@QEAAXUDispatcherQueue@System@Windows@winrt@@@Z
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 *     ?HasThreadAccess@?$consume_Windows_System_IDispatcherQueue2@UDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SnapFlyout_ThreadFailed@SnapFlyoutTelemetry@@SAXXZ
 *     ?SnapFlyout_ThreadReady@SnapFlyoutTelemetry@@SAXXZ
 *     ?SnapFlyout_ThreadShutdown@SnapFlyoutTelemetry@@SAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SnapFlyoutHost::XamlExplorerHostThreadProc(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  RTL_SRWLOCK *v2; // r14
  HANDLE CurrentThread; // rax
  HRESULT v4; // eax
  struct IUnknown *v5; // rax
  struct IUnknown *v6; // rax
  const char *v7; // r9
  struct IUnknown *v8; // rax
  const char *v9; // r9
  RTL_SRWLOCK *v10; // r15
  __int64 *Ptr; // rbx
  __int64 v12; // rcx
  void *v13; // rdx
  RTL_SRWLOCK *v14; // rbx
  void *v15; // rdx
  void *v16; // rdx
  HWND *v17; // rbx
  __int64 (__fastcall ****v18)(_QWORD, void *, __int64 *); // rcx
  const char *v19; // r9
  __int64 v20; // rcx
  __int64 v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-40h] BYREF
  RTL_SRWLOCK *v25[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD dwindex; // [rsp+88h] [rbp+10h] BYREF
  struct IUnknown v30; // [rsp+90h] [rbp+18h] BYREF
  RTL_SRWLOCK *v31; // [rsp+98h] [rbp+20h] BYREF

  v1 = this;
  v2 = this;
  v25[0] = this;
  CurrentThread = GetCurrentThread();
  v4 = SetThreadDescription(CurrentThread, L"SnapFlyoutHost Thread");
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      614LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      (const char *)(unsigned int)v4);
  }
  v23 = 0LL;
  v30.lpVtbl = 0LL;
  try
  {
    v5 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(&v31);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v23, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    v6 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager::InitializeForCurrentThread(&v31);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v30, v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x273,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v7);
    v1 = this;
    v2 = v25[0];
  }
  if ( v23 && v30.lpVtbl )
  {
    wil::AcquireSRWLockExclusive(v25, v1 + 22);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v1[13], &v30);
    v8 = (struct IUnknown *)winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&v31);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v1[12], v8);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    if ( !v1[12].Ptr )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        637LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v9);
    }
    v10 = v1 + 14;
    Ptr = (__int64 *)v1[14].Ptr;
    v31 = (RTL_SRWLOCK *)v1[12].Ptr;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v31);
    WindowDragInputProvider::CreateMessageWindow(Ptr, (__int64 *)&v31);
    pHandles = v1[10].Ptr;
    SnapFlyoutTelemetry::SnapFlyout_ThreadReady(v12);
    wil::details::SetEvent((wil::details *)v1[9].Ptr, v13);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v25);
    v14 = v2 + 21;
  }
  else
  {
    SnapFlyoutTelemetry::SnapFlyout_ThreadFailed(v22);
    wil::AcquireSRWLockExclusive(&v31, v1 + 22);
    pHandles = v1[10].Ptr;
    v14 = v1 + 21;
    LODWORD(v1[21].Ptr) = 0;
    wil::details::SetEvent((wil::details *)v1[9].Ptr, v15);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v31);
    v10 = v2 + 14;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  dwindex = 0;
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  LODWORD(v14->Ptr) = 0;
  wil::details::ResetEvent((wil::details *)v1[10].Ptr, v16);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v1[11].Ptr,
    0LL);
  v17 = (HWND *)v10->Ptr;
  v18 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))((char *)v10->Ptr + 48);
  if ( *v18
    && !winrt::impl::consume_Windows_System_IDispatcherQueue2<winrt::Windows::System::DispatcherQueue>::HasThreadAccess(v18) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      77LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    v17 + 3,
    0LL);
  SnapFlyoutTelemetry::SnapFlyout_ThreadShutdown(v20);
  return dwindex;
}
