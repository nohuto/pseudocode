/*
 * XREFs of ??$Start@PEAUIAppLayout@@PEAUIApplicationView@@@TMAppArrange@TabletModeTelemetry@@SA?AV01@$$QEAPEAUIAppLayout@@$$QEAPEAUIApplicationView@@@Z @ 0x1804CE434
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0 (-Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WIN.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@TabletModeTelemetry@@KAPEAV1@XZ @ 0x1804BFCFC (-Instance@TabletModeTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@@Z @ 0x1804CFF1C (-StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@@Z.c)
 */

TabletModeTelemetry::TMAppArrange *__fastcall TabletModeTelemetry::TMAppArrange::Start<IAppLayout *,IApplicationView *>(
        TabletModeTelemetry::TMAppArrange *this,
        struct IAppLayout **a2,
        struct IApplicationView **a3)
{
  struct TabletModeTelemetry *v6; // rax

  v6 = TabletModeTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)v6 + 1),
    (__int64)"TMAppArrange");
  *(_QWORD *)this = &TabletModeTelemetry::TMAppArrange::`vftable';
  TabletModeTelemetry::TMAppArrange::StartActivity(this, *a2, *a3);
  return this;
}
