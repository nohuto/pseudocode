/*
 * XREFs of ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 * Callers:
 *     ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall MultitaskingViewGestureHandler::InitiateSwipeDownAsync(
        __int64 a1,
        _BYTE *a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3,
        __int64 a4)
{
  __int64 v8; // rax
  _QWORD *v10; // [rsp+20h] [rbp-38h]

  v10 = operator new(240LL);
  v10[27] = a1;
  v8 = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  v10[28] = v8;
  v10[29] = a4;
  *v10 = MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1;
  *((_DWORD *)v10 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v10 + 208) = 0;
  MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1((char *)v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a3);
  return a2;
}
