/*
 * XREFs of ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyVisibleViewRegionToHwnd@TextUIController@KeyboardHosting@@AEAAJPEAUHWND__@@PEBUTextUIViewInfo@2@@Z
 *     ?BoostPriority@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?PositionNewTypeHostWindow@TextUIController@KeyboardHosting@@QEAAJPEBUTextUIViewInfo@2@AEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIController::ApplyRequestedRectForHwndHost(
        KeyboardHosting::TextUIController *this,
        HWND *a2,
        const struct tagRECT *a3)
{
  int v6; // edi
  __int64 v7; // rdx
  int updated; // eax
  KeyboardHosting::TextUIController *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = KeyboardHosting::TextUIController::PositionNewTypeHostWindow(
         this,
         (const struct KeyboardHosting::TextUIViewInfo *)a2,
         a3);
  if ( v6 < 0 )
  {
    v7 = 2379LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = KeyboardHosting::TextUIController::ApplyVisibleViewRegionToHwnd(
         (void **)this,
         a2[10],
         (const struct KeyboardHosting::TextUIViewInfo *)a2);
  if ( v6 < 0 )
  {
    v7 = 2381LL;
    goto LABEL_3;
  }
  updated = KeyboardHosting::TextUIController::UpdateBorderStyle(
              this,
              a2[10],
              (const struct KeyboardHosting::TextUIViewInfo *)a2);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2383LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)updated);
  }
  KeyboardHosting::TextUIController::StashRequestedRects(v10, (struct KeyboardHosting::TextUIViewInfo *)a2, a3);
  KeyboardHosting::TextUIViewInfo::BoostPriority((KeyboardHosting::TextUIViewInfo *)a2);
  return 0LL;
}
