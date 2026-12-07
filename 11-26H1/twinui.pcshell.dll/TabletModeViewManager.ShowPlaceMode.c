/*
 * XREFs of ?ShowPlaceMode@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z
 */

__int64 __fastcall TabletModeViewManager::ShowPlaceMode(
        TabletModeViewManager *this,
        struct IApplicationView *a2,
        struct IAppLayout *a3,
        struct tagRECT *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = TabletModeViewManager::ShowWindowArrangementView(
         (__int64)this - 88,
         (__int64)a2,
         (__int64)a3,
         0LL,
         0LL,
         (__int64)a4,
         2u,
         2,
         0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      257LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
