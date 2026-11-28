/*
 * XREFs of ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180255720
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802654F8 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::SetFlyoutTitle(CDevicesFlowExperienceManager *this, HSTRING a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rcx
  int ViewWindow; // eax
  const WCHAR *StringRawBuffer; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CBaseTrayFlyoutExperienceManager *)*((_QWORD *)this + 8);
  hWnd = 0LL;
  ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(v2, &hWnd);
  if ( ViewWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)ViewWindow);
  if ( hWnd )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( SetWindowTextW(hWnd, StringRawBuffer) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0xC2,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
