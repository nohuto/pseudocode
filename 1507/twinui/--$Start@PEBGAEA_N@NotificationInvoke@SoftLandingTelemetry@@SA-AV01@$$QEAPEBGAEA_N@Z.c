/*
 * XREFs of ??$Start@PEBGAEA_N@NotificationInvoke@SoftLandingTelemetry@@SA?AV01@$$QEAPEBGAEA_N@Z @ 0x1804A5F40
 * Callers:
 *     ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG0@Z @ 0x1804A6770 (-ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1804A7550 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 */

SoftLandingTelemetry::NotificationInvoke *__fastcall SoftLandingTelemetry::NotificationInvoke::Start<unsigned short const *,bool &>(
        SoftLandingTelemetry::NotificationInvoke *this,
        const unsigned __int16 **a2,
        bool *a3)
{
  struct SoftLandingTelemetry *v6; // rax

  v6 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)v6 + 1),
    (__int64)"NotificationInvoke");
  *(_QWORD *)this = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  SoftLandingTelemetry::NotificationInvoke::StartActivity(this, *a2, *a3);
  return this;
}
