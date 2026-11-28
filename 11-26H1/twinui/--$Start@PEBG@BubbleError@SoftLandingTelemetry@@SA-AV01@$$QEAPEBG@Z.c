/*
 * XREFs of ??$Start@PEBG@BubbleError@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x1803314C0
 * Callers:
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x180334890 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x180340F84 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FA170 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x180338D30 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 */

SoftLandingTelemetry::BubbleError *__fastcall SoftLandingTelemetry::BubbleError::Start<unsigned short const *>(
        SoftLandingTelemetry::BubbleError *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"BubbleError");
  *(_QWORD *)this = &SoftLandingTelemetry::BubbleError::`vftable';
  SoftLandingTelemetry::BubbleError::StartActivity(this, *a2);
  return this;
}
