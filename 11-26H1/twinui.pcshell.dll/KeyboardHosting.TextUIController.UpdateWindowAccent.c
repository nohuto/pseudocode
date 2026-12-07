/*
 * XREFs of ?UpdateWindowAccent@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateBorderStyle@TextUIController@KeyboardHosting@@QEAAJPEAUHWND__@@AEBUTextUIViewInfo@2@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TextUIController::UpdateWindowAccent(__int64 a1, __int64 a2, int a3)
{
  const char *v3; // r9
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v6[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v5[1] = v6;
  v6[0] = a3;
  v6[1] = 1504;
  v5[0] = 19LL;
  v5[2] = 16LL;
  if ( !(unsigned int)SetWindowCompositionAttribute(a2, (__int64)v5) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x50F,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      v3);
  }
  return 0LL;
}
