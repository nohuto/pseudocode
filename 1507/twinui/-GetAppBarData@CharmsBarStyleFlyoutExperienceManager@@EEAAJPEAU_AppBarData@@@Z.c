/*
 * XREFs of ?GetAppBarData@CharmsBarStyleFlyoutExperienceManager@@EEAAJPEAU_AppBarData@@@Z @ 0x180265370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetAppBarData@CBaseTrayFlyoutExperienceManager@@MEAAJPEAU_AppBarData@@@Z @ 0x1802652F0 (-GetAppBarData@CBaseTrayFlyoutExperienceManager@@MEAAJPEAU_AppBarData@@@Z.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::GetAppBarData(
        CharmsBarStyleFlyoutExperienceManager *this,
        struct _AppBarData *a2)
{
  int AppBarData; // eax
  unsigned int v4; // ebx
  RECT *p_rc; // rsi
  HMONITOR v7; // rbx
  const char *v8; // r9
  UINT uEdge; // ecx
  UINT v10; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  AppBarData = CBaseTrayFlyoutExperienceManager::GetAppBarData(this, a2);
  v4 = AppBarData;
  if ( AppBarData >= 0 )
  {
    p_rc = &a2->rc;
    mi.cbSize = 40;
    v7 = MonitorFromRect(&a2->rc, 1u);
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v7, &mi) )
    {
      if ( EqualRect(&mi.rcMonitor, &mi.rcWork) )
      {
        uEdge = a2->uEdge;
        if ( uEdge )
        {
          v10 = uEdge - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              p_rc->left = a2->rc.right;
            else
              a2->rc.top = a2->rc.bottom;
          }
          else
          {
            a2->rc.bottom = a2->rc.top;
          }
        }
        else
        {
          a2->rc.right = p_rc->left;
        }
      }
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0x24F,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
               v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x247,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)AppBarData);
    return v4;
  }
}
