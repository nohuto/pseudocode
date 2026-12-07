/*
 * XREFs of ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?ApplyRequestedRectForHwndHost@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWindowAccent@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIController::UpdateBorderStyle(
        KeyboardHosting::TextUIController *this,
        HWND hwnd,
        const struct KeyboardHosting::TextUIViewInfo *a3)
{
  int v3; // esi
  int v5; // r8d
  int updated; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int pvAttribute; // [rsp+70h] [rbp+18h] BYREF
  int BorderColor; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_DWORD *)a3 + 34);
  v5 = 5;
  if ( v3 != 1 )
  {
    v5 = 0;
  }
  updated = KeyboardHosting::TextUIController::UpdateWindowAccent((__int64)this, (__int64)hwnd, v5);
  if ( updated < 0 )
  {
    v9 = 1308LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  pvAttribute = (v3 == 1) + 1;
  updated = DwmSetWindowAttribute(hwnd, 0x21u, &pvAttribute, 4u);
  if ( updated < 0 )
  {
    v9 = 1310LL;
    goto LABEL_5;
  }
  BorderColor = KeyboardHosting::TextUIController::GetBorderColor(this, a3);
  updated = DwmSetWindowAttribute(hwnd, 0x22u, &BorderColor, 4u);
  if ( updated < 0 )
  {
    v9 = 1315LL;
    goto LABEL_5;
  }
  return 0LL;
}
