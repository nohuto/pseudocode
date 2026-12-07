/*
 * XREFs of ?OnViewEvent@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@4567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnViewCreatedFailed@AEBJ@TouchKeyboardExperienceTelemetryLogger@@SAXAEBJ@Z
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?OnViewDestroyedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ViewVisibilityRevokedChanged@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::UwpViewEventObserver::OnViewEvent(
        KeyboardHosting::TextUIViewRegistry **this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 v3; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  int v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v10 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(v3 + 48))(
         a3,
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      if ( v10 == 4 )
      {
        KeyboardHosting::UwpViewEventObserver::OnViewDestroyedInternal(this, a2);
      }
      else if ( v10 == 7 )
      {
        TouchKeyboardExperienceTelemetryLogger::ViewVisibilityRevokedChanged();
      }
    }
    else
    {
      v11 = KeyboardHosting::UwpViewEventObserver::OnViewCreatedInternal(
              (KeyboardHosting::UwpViewEventObserver *)this,
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
      if ( v11 < 0 )
      {
        TouchKeyboardExperienceTelemetryLogger::OnViewCreatedFailed<long const &>(&v11);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
