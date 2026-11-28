/*
 * XREFs of ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x1804B3970
 * Callers:
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1804B3C04 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char *v12; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *, void *, int))a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray)(
         a2,
         a3,
         a4,
         0LL,
         this,
         &unk_18072D1F0,
         7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 471LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( this )
    v12 = (char *)this + 8;
  else
    v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, char *))a2->lpVtbl->AddStructureChangedEventHandler)(
         a2,
         a3,
         a4,
         0LL,
         v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 474LL;
    goto LABEL_3;
  }
  *((_DWORD *)this + 56) = GetCurrentThreadId();
  return 0LL;
}
