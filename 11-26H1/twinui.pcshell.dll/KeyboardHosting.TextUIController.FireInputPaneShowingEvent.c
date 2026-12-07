/*
 * XREFs of ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 * Callers:
 *     ?FireInputPaneShowing@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?OnSizeOrModeChangeStoryboardCompleted@TextUIController@KeyboardHosting@@QEAAXW4AnimationType@2@@Z
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 * Callees:
 *     ??$FireInputPaneShowingEvent@AEAIAEAUtagRECT@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAUtagRECT@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewVisibilityInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
        KeyboardHosting::TextUIController *this,
        const struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  unsigned int v6; // edi
  _OWORD *v7; // r8
  _OWORD *v8; // r9
  int v9; // esi
  __int64 v10; // rdx
  int v12[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12[0] = (int)a2;
  v6 = (unsigned int)a2;
  if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a4, a2) )
  {
    *v7 = *v8;
  }
  TouchKeyboardExperienceTelemetryLogger::FireInputPaneShowingEvent<unsigned int &,tagRECT &>(v12, a3);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**((_QWORD **)this + 14) + 8LL))(
         *((_QWORD *)this + 14),
         v6,
         a3);
  if ( v9 < 0 )
  {
    v10 = 710LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*((RTL_SRWLOCK **)this + 12), v6) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**((_QWORD **)this + 14) + 16LL))(
           *((_QWORD *)this + 14),
           v6,
           a3);
    if ( v9 < 0 )
    {
      v10 = 715LL;
      goto LABEL_5;
    }
    *((_DWORD *)this + 45) = 1;
  }
  KeyboardHosting::TextUIController::UpdateViewVisibilityInShellPreference(this, v6, 1u);
  return 0LL;
}
