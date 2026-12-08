/*
 * XREFs of _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 * Callers:
 *     std::call_once__lambda_f5c7a19be5cc201203fc8ae0f408e847___
 * Callees:
 *     ??0XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?WinAppSDKCohabitation_EnsureWASDKFrameworkPackageRegisteredWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     ?WinAppSDKCohabitation_RegisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     ?WinAppSDKCohabitation_UnregisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()(__int64 a1)
{
  HMODULE *v2; // rax
  HMODULE *v3; // rax
  IUnknownVtbl *v4; // rbx
  HMODULE *v5; // rax
  struct IUnknown v6; // [rsp+40h] [rbp+8h] BYREF
  IUnknownVtbl *v7; // [rsp+48h] [rbp+10h]

  v2 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinAppSDKCohabitation_EnsureWASDKFrameworkPackageRegisteredWrapper(v2);
  v3 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinAppSDKCohabitation_RegisterWASDKThreadWrapper(v3);
  BYTE1(v6.lpVtbl) = 1;
  v4 = (IUnknownVtbl *)operator new(88LL);
  v7 = v4;
  memset_0(v4, 0, 0x58uLL);
  winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::XamlApplication_WASDK((winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK *)v4);
  v4->QueryInterface = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))&winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::`vftable';
  v6.lpVtbl = v4 + 1;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(*(_QWORD *)a1 + 40LL), &v6);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  if ( dword_180932C38 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180932C38);
    if ( dword_180932C38 == -1 )
    {
      qword_180932C40 = (__int64)CreateThread(
                                   0LL,
                                   0LL,
                                   (LPTHREAD_START_ROUTINE)WindowsXamlManagerThread::ThreadProc,
                                   &qword_180932C40,
                                   0,
                                   0LL);
      Init_thread_footer(&dword_180932C38);
    }
  }
  v5 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinAppSDKCohabitation_UnregisterWASDKThreadWrapper(v5);
}
