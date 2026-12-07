/*
 * XREFs of ?HandleViewCoordinatorShowRequest@TextUIController@KeyboardHosting@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@4@@Z
 * Callers:
 *     _lambda_bfd7f7d74285c0e137cc068ee642404e_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest(
        __int64 a1,
        _BYTE *a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3)
{
  __int64 v6; // rax
  _QWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(304LL);
  v8[35] = a1;
  v6 = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  v8[36] = v6;
  *v8 = KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1;
  *((_DWORD *)v8 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v8 + 272) = 0;
  KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1((char *)v8);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a3);
  return a2;
}
