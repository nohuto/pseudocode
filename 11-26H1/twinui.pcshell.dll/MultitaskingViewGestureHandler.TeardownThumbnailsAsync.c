/*
 * XREFs of ?TeardownThumbnailsAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_efc442667d9759efdb33142b8e7099d9___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     MultitaskingViewGestureHandler::TeardownThumbnailsAsync$_ResumeCoro$1
 */

_BYTE *__fastcall MultitaskingViewGestureHandler::TeardownThumbnailsAsync(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(80LL);
  v5[9] = a1;
  *v5 = MultitaskingViewGestureHandler::TeardownThumbnailsAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 64) = 0;
  MultitaskingViewGestureHandler::TeardownThumbnailsAsync__ResumeCoro_1((__int64)v5);
  return a2;
}
