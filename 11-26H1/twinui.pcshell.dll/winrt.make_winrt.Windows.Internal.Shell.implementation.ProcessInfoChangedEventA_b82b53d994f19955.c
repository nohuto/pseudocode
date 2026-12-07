/*
 * XREFs of ??$make@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEAUhstring@6@AEAI_N@winrt@@YA?A_PAEAUhstring@0@AEAI$$QEA_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 *     ?UnregisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXI@Z
 * Callees:
 *     ??0ProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUhstring@5@AEBIAEB_N@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::hstring &,unsigned int &,bool>(
        _QWORD *a1,
        const struct winrt::hstring *a2,
        const unsigned int *a3,
        const bool *a4)
{
  winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs *v9; // [rsp+50h] [rbp+8h]

  v9 = (winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs *)operator new(40LL);
  winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs::ProcessInfoChangedEventArgs(
    v9,
    a2,
    a3,
    a4);
  *(_QWORD *)v9 = &winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs::`vftable';
  *a1 = (char *)v9 + 16;
  return a1;
}
