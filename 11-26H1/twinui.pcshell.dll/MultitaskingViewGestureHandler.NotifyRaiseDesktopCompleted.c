/*
 * XREFs of ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@QEBAXPEAVMinimizeAnimationSystemStateOverride@@@Z
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewTelemetry@@SAXXZ
 *     ?StartTaskbarBounceAnimation@CAppThumbnailWindow@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall MultitaskingViewGestureHandler::NotifyRaiseDesktopCompleted(MultitaskingViewGestureHandler *this)
{
  __int64 v2; // rcx
  MinimizeAnimationSystemStateOverride *v3; // rdx
  CAppThumbnailWindow **v4; // rsi
  CAppThumbnailWindow **i; // rdi

  MultitaskingViewTelemetry::NotifyRaiseDesktopCompleted((__int64)this);
  v3 = (MinimizeAnimationSystemStateOverride *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v3 )
  {
    std::default_delete<MinimizeAnimationSystemStateOverride>::operator()(v2, v3);
  }
  if ( *((_BYTE *)this + 248) )
  {
    if ( !*((_QWORD *)this + 10) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    v4 = (CAppThumbnailWindow **)*((_QWORD *)this + 13);
    for ( i = (CAppThumbnailWindow **)*((_QWORD *)this + 12); i != v4; i += 2 )
    {
      CAppThumbnailWindow::StartTaskbarBounceAnimation(*i, v3);
    }
    MultitaskingViewGestureHandler::AnimationComplete((__int64)this, 0);
    if ( *((_QWORD *)this + 12) == *((_QWORD *)this + 13) )
    {
      MultitaskingViewGestureHandler::FinishTouchSwipeInternal(this);
    }
  }
}
