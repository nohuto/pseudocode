/*
 * XREFs of ?InputGestureOperationEnded@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?InputGestureOperationEnded@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall TouchEdgeGestureProcessor::InputGestureOperationEnded(
        TouchEdgeGestureProcessor *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned __int64)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2) <= 3 )
  {
    *((_DWORD *)this + 22) = 0;
    *((_QWORD *)this + 12) = 0LL;
    v5 = 0LL;
    winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((IUnknownVtbl *)((char *)this + 8), &v5);
    if ( v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v5);
    }
    TouchEdgeGestureTelemetry::InputGestureOperationEnded(v4);
  }
}
