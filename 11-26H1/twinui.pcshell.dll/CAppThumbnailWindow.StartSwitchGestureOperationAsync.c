/*
 * XREFs of ?StartSwitchGestureOperationAsync@CAppThumbnailWindow@@QEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@Z
 * Callers:
 *     ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall CAppThumbnailWindow::StartSwitchGestureOperationAsync(
        __int64 a1,
        _BYTE *a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3,
        __int64 a4,
        int a5)
{
  __int64 v9; // rax
  _QWORD *v11; // [rsp+50h] [rbp+8h]

  v11 = operator new(496LL);
  v11[57] = a1;
  v9 = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  v11[58] = v9;
  v11[59] = a4;
  *((_DWORD *)v11 + 120) = a5;
  *v11 = CAppThumbnailWindow::StartSwitchGestureOperationAsync__ResumeCoro_1;
  *((_DWORD *)v11 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v11 + 448) = 0;
  CAppThumbnailWindow::StartSwitchGestureOperationAsync__ResumeCoro_1((char *)v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a3);
  return a2;
}
