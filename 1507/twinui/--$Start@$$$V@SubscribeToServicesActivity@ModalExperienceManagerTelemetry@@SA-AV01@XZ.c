/*
 * XREFs of ??$Start@$$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1800D720C
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D7DF0 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1800D738C (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800D7458 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 */

ModalExperienceManagerTelemetry::SubscribeToServicesActivity *__fastcall ModalExperienceManagerTelemetry::SubscribeToServicesActivity::Start<>(
        ModalExperienceManagerTelemetry::SubscribeToServicesActivity *this)
{
  ModalExperienceManagerTelemetry::Instance();
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>(this);
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StartActivity(this);
  return this;
}
