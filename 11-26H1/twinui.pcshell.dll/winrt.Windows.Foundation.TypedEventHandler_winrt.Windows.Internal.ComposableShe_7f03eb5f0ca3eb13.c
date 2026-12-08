/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollectionChangedEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollectionChangedEventArgs___lambda_5f0db137ae2a6c5fc040ef9fe2a6d287___
 * Callers:
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollectionChangedEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection_winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollectionChangedEventArgs___lambda_5f0db137ae2a6c5fc040ef9fe2a6d287___(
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
  v6->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))off_180925138;
  a1->lpVtbl = v6;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
  return &a1->lpVtbl;
}
