/*
 * XREFs of ?GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18020AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MEAAJQEAUHMONITOR__@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18020AE00 (-GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MEAAJQEAUHMONITOR__@@PEAUtagRECT@.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::GetAppBarPositionForMonitor(
        CharmsBarStyleFlyoutExperienceManager *this,
        HMONITOR a2,
        struct tagRECT *a3,
        enum EDGEUI_TRAYSTUCKPLACE *a4)
{
  int AppBarPositionForMonitor; // eax
  unsigned int v8; // edi
  const char *v10; // r9
  int v11; // ecx
  int v12; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  AppBarPositionForMonitor = CBaseTrayFlyoutExperienceManager::GetAppBarPositionForMonitor(this, a2, a3, a4);
  v8 = AppBarPositionForMonitor;
  if ( AppBarPositionForMonitor >= 0 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(a2, &mi) )
    {
      if ( EqualRect(&mi.rcMonitor, &mi.rcWork) )
      {
        v11 = *((_DWORD *)this + 94);
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
              a3->left = a3->right;
            else
              a3->top = a3->bottom;
          }
          else
          {
            a3->bottom = a3->top;
          }
        }
        else
        {
          a3->right = a3->left;
        }
      }
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x49F,
               (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
               v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x498,
      (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)AppBarPositionForMonitor);
    return v8;
  }
}
