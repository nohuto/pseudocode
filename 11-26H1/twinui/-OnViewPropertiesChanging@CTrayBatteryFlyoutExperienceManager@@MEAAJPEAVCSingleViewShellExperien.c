/*
 * XREFs of ?OnViewPropertiesChanging@CTrayBatteryFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18020B6E8 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180212330 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::OnViewPropertiesChanging(
        CTrayBatteryFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rcx
  const char *v4; // r9
  int v6; // edx
  LONG v7; // eax
  int v8; // edx
  bool v9; // zf
  int v10; // eax
  unsigned int v11; // ebx
  HWND hWnd; // [rsp+20h] [rbp-30h] BYREF
  struct tagRECT v13; // [rsp+28h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = (CBaseTrayFlyoutExperienceManager *)*((_QWORD *)this + 1);
  hWnd = 0LL;
  CBaseTrayFlyoutExperienceManager::GetViewWindow(v2, &hWnd);
  Rect = 0LL;
  if ( !GetWindowRect(hWnd, &Rect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4F,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v4);
  v6 = (int)*((float *)a2 + 12);
  *(_QWORD *)&v13.right = *(_QWORD *)&Rect.right;
  v7 = Rect.bottom - v6;
  v8 = (int)*((float *)a2 + 11);
  v13.top = v7;
  v9 = *((_QWORD *)a2 + 3) == 0LL;
  v13.left = Rect.right - v8;
  if ( v9 )
    return 0LL;
  v10 = CSingleViewShellExperience::SetPosition(a2, &v13);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
