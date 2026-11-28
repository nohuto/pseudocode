/*
 * XREFs of ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x1804C0B70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@Z @ 0x1804BC210 (--$-0AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTrace.c)
 *     ??0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z @ 0x1804BC8F4 (--0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z.c)
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ @ 0x1804BCA48 (--1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?IsViewBeingOverpanned@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804C0094 (-IsViewBeingOverpanned@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WINDOW_STATE@@@Z @ 0x1804C0198 (-IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WIN.c)
 *     ?StaleState@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x1804C117C (-StaleState@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x1804C34E0 (-TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewMaximized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C350C (-ViewMaximized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Ta.c)
 *     ?ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C3578 (-ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Ta.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 */

void __fastcall TabletModePositioner::ShellTrackedWindowPosChanged(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        int a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  TabletModePositioner *v5; // rsi
  int (__fastcall ***v8)(ApplicationViewHelpers *, GUID *, __int64 *); // rdx
  TabletModePositioner *v9; // rcx
  char v10; // dl
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  TabletModeTraceLogging::ShellTrackedWindowPosChanged *v16; // rax
  TabletModeTraceLogging::ShellTrackedWindowPosChanged *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  TabletModeTraceLogging::ShellTrackedWindowPosChanged *v20; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  struct IApplicationView *v22; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v23[320]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+180h] [rbp+80h] BYREF

  v5 = (TabletModePositioner *)((char *)this - 120);
  v22 = a2;
  v21 = a3;
  if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 120))
    && !TabletModePositioner::IsViewBeingOverpanned(v9, v8) )
  {
    TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
      (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24,
      v10,
      &v22,
      &v21,
      a4,
      &a5);
    v11 = a5;
    if ( TabletModePositioner::IsWindowStateStale(
           v12,
           (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
           a4,
           a5) )
    {
      TabletModeTraceLogging::ShellTrackedWindowPosChanged::StaleState((TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24);
    }
    else if ( v11 )
    {
      v15 = v11 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          v16 = TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
                  (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v23,
                  (const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24,
                  v13,
                  v14);
          TabletModePositioner::ViewMinimized(v5, a2, v16);
        }
      }
      else
      {
        v17 = TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
                (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v23,
                (const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24,
                v13,
                v14);
        TabletModePositioner::ViewMaximized(v19, v18, v17);
      }
    }
    else
    {
      v20 = TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
              (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v23,
              (const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24,
              v13,
              v14);
      TabletModePositioner::ViewRestored(v5, a2, v20);
    }
    TabletModePositioner::TryClearOldFullScreenView(v5, a2);
    wil::ActivityBase<0,0,5>::Stop((__int64)v24);
    TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged(v24);
  }
}
