/*
 * XREFs of Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1
 * Callers:
 *     ?TryOpenFileMappingAsStreamForWindowAsync@Util@@YA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_JUhstring@5@@Z
 * Callees:
 *     ??$as@UIBufferByteAccess@Streams@Storage@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUPinManager@implementation@Shell@Internal@34@Uhstring@4@U94@USecondaryTile@StartScreen@UI@34@PEFBU_ITEMIDLIST@@_N_NW4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUPinManager@implementation@Shell@Internal@34@Uhstring@4@U94@USecondaryTile@StartScreen@UI@34@PEFBU_ITEMIDLIST@@_N_NW4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_JUhstring@4@@experimental@std@@@?$await_adapter@U?$IAsyncOperationWithProgress@II@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_JUhstring@4@@experimental@std@@@experimental@std@@@Z
 *     ??0Buffer@Streams@Storage@Windows@winrt@@QEAA@I@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0InMemoryRandomAccessStream@Streams@Storage@Windows@winrt@@QEAA@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_ptr@XP6AHPEBX@Z@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@PEAVJointResize@@@experimental@std@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_resume@?$await_adapter@U?$IAsyncOperationWithProgress@II@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@34@AEBUIInspectable@234@W4DragDropSimulatorDropPoint@78934@_N@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?FlushAsync@?$consume_Windows_Storage_Streams_IOutputStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$unique_ptr@XP6AHPEBX@Z@std@@QEAAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Seek@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 *     ?TryOpenFileMappingHandleForWindow@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@_JAEBUhstring@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?WriteAsync@?$consume_Windows_Storage_Streams_IOutputStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUIBuffer@Streams@Storage@Windows@3@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall Util::TryOpenFileMappingAsStreamForWindowAsync__ResumeCoro_1(__int64 a1, __int64 a2, void *a3)
{
  _WORD *v4; // r14
  __int64 v5; // rcx
  const struct winrt::impl::slim_source_location *v6; // rax
  void *v7; // rcx
  LPVOID v8; // rax
  const void *v9; // r13
  signed int Error; // eax
  winrt *v11; // rax
  const struct winrt::impl::slim_source_location *v12; // rdx
  size_t v13; // rbx
  _QWORD *v14; // rax
  signed int v15; // eax
  _QWORD *v16; // rax
  const struct winrt::impl::slim_source_location *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  _QWORD *v20; // rax
  const struct winrt::impl::slim_source_location *v21; // rax
  __int64 v22; // rdx
  _BYTE pExceptionObject[24]; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-E0h] BYREF
  _BYTE v25[48]; // [rsp+80h] [rbp-C8h] BYREF
  int v26; // [rsp+B0h] [rbp-98h]

  v4 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
      goto LABEL_27;
    case 2:
      *(_QWORD *)(a1 + 224) = a1 - 112;
      v5 = *(unsigned int *)(a1 - 112 + 96);
      if ( (_DWORD)v5 == 2 )
      {
        v6 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 328);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v6);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v4 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v5, (void (*)(void *, void *))a1, a3);
      return;
    case 4:
      Util::TryOpenFileMappingHandleForWindow(
        (volatile signed __int32 *)(a1 + 16),
        *(HWND *)(a1 + 408),
        (__int64 *)(a1 + 416));
      v7 = *(void **)(a1 + 16);
      if ( !v7 || v7 == (void *)-1LL )
      {
        *(_QWORD *)(a1 + 24) = 0LL;
        v18 = *(_QWORD *)(a1 + 224);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
          (__int64 *)(v18 + 104),
          (struct IUnknown *)(a1 + 24));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 16));
      }
      else
      {
        *(_QWORD *)(a1 + 32) = UnmapViewOfFile;
        *(_QWORD *)(a1 + 40) = 0LL;
        v8 = MapViewOfFile(v7, 4u, 0, 0, 0LL);
        std::unique_ptr<void,int (*)(void const *)>::reset(a1 + 32, (__int64)v8);
        *(_DWORD *)(a1 + 48) = 0;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_QWORD *)(a1 + 64) = 0LL;
        v9 = *(const void **)(a1 + 40);
        if ( v9 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        winrt::check_hresult((signed int *)(a1 + 72), Error, (unsigned int *)(a1 + 48));
        *(_OWORD *)(a1 + 80) = 0LL;
        *(_OWORD *)(a1 + 96) = 0LL;
        *(_OWORD *)(a1 + 112) = 0LL;
        if ( !VirtualQuery(v9, (PMEMORY_BASIC_INFORMATION)(a1 + 80), 0x30uLL) )
        {
          v11 = (winrt *)winrt::impl::slim_source_location::current(a1 + 128);
          winrt::throw_last_error(v11, v12);
        }
        v13 = *(unsigned int *)(a1 + 104);
        v26 = v13;
        winrt::Windows::Storage::Streams::Buffer::Buffer((winrt::Windows::Storage::Streams::Buffer *)(a1 + 152), v13);
        winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel(
          (__int64 *)(a1 + 152),
          (unsigned int)v13);
        *(_QWORD *)(a1 + 160) = 0LL;
        *(_DWORD *)(a1 + 168) = 0;
        *(_QWORD *)(a1 + 176) = 0LL;
        *(_QWORD *)(a1 + 184) = 0LL;
        v14 = winrt::Windows::Foundation::IUnknown::as<Windows::Storage::Streams::IBufferByteAccess>(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 152),
                (_QWORD *)(a1 + 192));
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 24LL))(*v14, a1 + 160);
        winrt::check_hresult((signed int *)(a1 + 200), v15, (unsigned int *)(a1 + 168));
        if ( *(_QWORD *)(a1 + 192) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 192));
        }
        memcpy_0(*(void **)(a1 + 160), v9, v13);
        winrt::Windows::Storage::Streams::InMemoryRandomAccessStream::InMemoryRandomAccessStream((struct IUnknown *)(a1 + 208));
        v16 = winrt::impl::consume_Windows_Storage_Streams_IOutputStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::WriteAsync(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 208),
                (_QWORD *)(a1 + 240),
                (_QWORD *)(a1 + 152));
        if ( *(_DWORD *)(a1 - 16) == 2 )
        {
          v17 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 352);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v24, v17);
          throw (winrt::hresult_canceled *)v24;
        }
        *(_QWORD *)(a1 + 248) = 0LL;
        *(_QWORD *)(a1 + 256) = v16;
        *(_QWORD *)(a1 + 264) = 0LL;
        *(_BYTE *)(a1 + 272) = 1;
        *v4 = 6;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<unsigned int,unsigned int>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::Streams::IRandomAccessStream>,__int64,winrt::hstring>::promise_type>(
               a1 + 248,
               a1) )
        {
          return;
        }
LABEL_20:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<unsigned int,unsigned int>,1>::await_resume(a1 + 248);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 248));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 240));
        v20 = winrt::impl::consume_Windows_Storage_Streams_IOutputStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::FlushAsync(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 208),
                (_QWORD *)(a1 + 280));
        if ( *(_DWORD *)(a1 - 16) == 2 )
        {
          v21 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 376);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v25, v21);
          throw (winrt::hresult_canceled *)v25;
        }
        *(_QWORD *)(a1 + 288) = 0LL;
        *(_QWORD *)(a1 + 296) = v20;
        *(_QWORD *)(a1 + 304) = 0LL;
        *(_BYTE *)(a1 + 312) = 1;
        *v4 = 8;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::implementation::PinManager *,winrt::hstring,winrt::hstring,winrt::Windows::UI::StartScreen::SecondaryTile,_ITEMIDLIST const __unaligned *,bool,bool,enum PINNEDLISTMODIFYCALLER,PinManagerTelemetry::PinManagerRequestPinItem,tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>,tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>>::promise_type>(
               a1 + 288,
               a1) )
        {
          return;
        }
LABEL_25:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(a1 + 288);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 288));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 280));
        winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Seek(
          (__int64 *)(a1 + 208),
          v22);
        v18 = *(_QWORD *)(a1 + 224);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
          (__int64 *)(v18 + 104),
          (struct IUnknown *)(a1 + 208));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 208));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 152));
        std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>(a1 + 32);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 16));
      }
      *(_QWORD *)(a1 + 320) = v18;
      *v4 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *,winrt::Windows::Foundation::IInspectable const &,enum winrt::Windows::Internal::Shell::DragDropSimulator::DragDropSimulatorDropPoint,bool>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 320),
              v19) )
      {
LABEL_27:
        std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,JointResize *>::promise_type::~promise_type(a1 - 112);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 416));
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x220);
        }
      }
      return;
    case 6:
      goto LABEL_20;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 248));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 240));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 208));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 152));
      std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>(a1 + 32);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 16));
      goto LABEL_27;
    case 8:
      goto LABEL_25;
    case 9:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 288));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 280));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 208));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 152));
      std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>(a1 + 32);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 16));
      goto LABEL_27;
    default:
      __debugbreak();
      return;
  }
}
