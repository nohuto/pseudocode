/*
 * XREFs of ?_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1804B3F90
 * Callers:
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B41E0 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v5; // rdi
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = this;
  if ( a3 )
  {
    v6 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *))a2->lpVtbl->RemovePropertyChangedEventHandler)(
           a2,
           a3,
           this);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1EA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
    if ( v5 )
      v5 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)v5 + 8);
    v7 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *))a2->lpVtbl->RemoveStructureChangedEventHandler)(
           a2,
           a3,
           v5);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1EB,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v7);
  }
  return 0LL;
}
