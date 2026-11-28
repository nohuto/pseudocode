/*
 * XREFs of ??$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x1804AF914
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B0388 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1804B1A9C (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

SoftLandingTelemetry::ActivatePresenter *__fastcall SoftLandingTelemetry::ActivatePresenter::Start<unsigned short const *>(
        SoftLandingTelemetry::ActivatePresenter *this,
        const unsigned __int16 **a2)
{
  struct SoftLandingTelemetry *v4; // rax

  v4 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)v4 + 1),
    (__int64)"ActivatePresenter");
  *(_QWORD *)this = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(this, *a2);
  return this;
}
