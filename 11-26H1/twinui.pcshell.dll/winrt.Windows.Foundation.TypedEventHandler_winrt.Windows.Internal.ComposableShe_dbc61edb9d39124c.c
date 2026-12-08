/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs___lambda_4a8a7dc7cd02ea679862027d610a88ad___
 * Callers:
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs___lambda_4a8a7dc7cd02ea679862027d610a88ad___(
        struct IUnknown *a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2)
{
  ULONG (__cdecl *v4)(IUnknown *); // rdx
  IUnknownVtbl *v6; // [rsp+38h] [rbp+10h]

  v6 = (IUnknownVtbl *)operator new(24LL);
  LODWORD(v6->AddRef) = 1;
  v4 = *(ULONG (__cdecl **)(IUnknown *))a2;
  *(_QWORD *)a2 = 0LL;
  v6->Release = v4;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v6->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))off_180925118;
  a1->lpVtbl = v6;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
  return &a1->lpVtbl;
}
