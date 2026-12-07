/*
 * XREFs of ?OnHwndHostMoveStarted@TextUIController@KeyboardHosting@@QEAAJI@Z
 * Callers:
 *     ?OnHwndHostBeginMove@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::OnHwndHostMoveStarted(RTL_SRWLOCK **this, int a2)
{
  int ViewInfo; // eax
  unsigned int v4; // ebx
  std::_Ref_count_base *v6[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v6 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(this[12], a2, (__int64 *)v6);
  v4 = ViewInfo;
  if ( ViewInfo >= 0 )
  {
    KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
      (KeyboardHosting::TextUIController *)this,
      *(_DWORD *)v6[0],
      1);
    if ( v6[1] )
    {
      std::_Ref_count_base::_Decref(v6[1]);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1240LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v6[1] )
    {
      std::_Ref_count_base::_Decref(v6[1]);
    }
    return v4;
  }
}
