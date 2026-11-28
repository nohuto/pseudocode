/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1804A78C4
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1804A7AA0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1804AD7E0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1804A7DD8 (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const unsigned __int16 **a1,
        unsigned int *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  SoftLandingTelemetry *v5; // rcx

  v4 = SoftLandingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    SoftLandingTelemetry::Instance();
    SoftLandingTelemetry::CourtesyEngineBlocked_(v5, *a1, *a2);
  }
}
