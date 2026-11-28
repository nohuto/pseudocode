/*
 * XREFs of ??$Start@PEAG@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@SA?AV01@$$QEAPEAG@Z @ 0x1804F4DD0
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804FD520 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FA96C (-StartActivity@ActivateExperienceActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

ModalExperienceManagerTelemetry::ActivateExperienceActivity *__fastcall ModalExperienceManagerTelemetry::ActivateExperienceActivity::Start<unsigned short *>(
        ModalExperienceManagerTelemetry::ActivateExperienceActivity *this,
        const unsigned __int16 **a2)
{
  struct ModalExperienceManagerTelemetry *v4; // rax

  v4 = ModalExperienceManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)v4 + 1),
    (__int64)"ActivateExperienceActivity");
  *(_QWORD *)this = &ModalExperienceManagerTelemetry::ActivateExperienceActivity::`vftable';
  ModalExperienceManagerTelemetry::ActivateExperienceActivity::StartActivity(this, *a2);
  return this;
}
