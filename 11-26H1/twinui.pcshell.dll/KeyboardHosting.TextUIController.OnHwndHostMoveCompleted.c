/*
 * XREFs of ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 * Callers:
 *     ?OnHwndHostEndMove@TouchKeyboardExperienceManager2@@EEAAXIAEBUtagRECT@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::OnHwndHostMoveCompleted(
        RTL_SRWLOCK **this,
        int a2,
        const struct tagRECT *a3)
{
  int ViewInfo; // ebx
  __int64 v6; // rdx
  std::_Ref_count_base *v8; // rdi
  const struct Windows::Foundation::Rect *v9; // rdx
  struct tagRECT *v10; // rcx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-40h] BYREF
  struct tagRECT v12; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v13; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_OWORD *)v11 = 0LL;
  ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo(this[12], a2, (__int64 *)v11);
  if ( ViewInfo < 0 )
  {
    v6 = 1255LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v11[1] )
    {
      std::_Ref_count_base::_Decref(v11[1]);
    }
    return (unsigned int)ViewInfo;
  }
  v8 = v11[0];
  KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
    (KeyboardHosting::TextUIController *)this,
    *(_DWORD *)v11[0],
    0);
  ViewInfo = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, const struct tagRECT *))this[14]->Ptr + 6))(
               this[14],
               *(unsigned int *)v8,
               a3);
  if ( ViewInfo < 0 )
  {
    v6 = 1259LL;
    goto LABEL_3;
  }
  v12 = 0LL;
  if ( !KeyboardHosting::IsRectNull((std::_Ref_count_base *)((char *)v8 + 144), v9) )
  {
    v12 = *v10;
    v13 = *a3;
    v12 = *(struct tagRECT *)KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
                               &v14,
                               (const struct Windows::Foundation::Rect *)&v13,
                               (KeyboardHosting *)&v12);
  }
  v13 = *a3;
  ViewInfo = KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
               (KeyboardHosting::TextUIController *)this,
               (const struct tagRECT *)*(unsigned int *)v8,
               &v13,
               &v12);
  if ( ViewInfo < 0 )
  {
    v6 = 1267LL;
    goto LABEL_3;
  }
  if ( v11[1] )
  {
    std::_Ref_count_base::_Decref(v11[1]);
  }
  return 0LL;
}
