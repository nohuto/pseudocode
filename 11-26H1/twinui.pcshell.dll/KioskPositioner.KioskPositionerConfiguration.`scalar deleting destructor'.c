/*
 * XREFs of ??_GKioskPositionerConfiguration@KioskPositioner@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Optional_destruct_base@UKioskPositionerConfiguration@KioskPositioner@@$0A@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callees:
 *     ??R?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@QEBAXPEAVGamingPostureWeeklyTelemetry@@@Z
 */

KioskPositioner::KioskPositionerConfiguration *__fastcall KioskPositioner::KioskPositionerConfiguration::`scalar deleting destructor'(
        KioskPositioner::KioskPositionerConfiguration *this)
{
  if ( *(_QWORD *)this )
  {
    std::default_delete<GamingPostureWeeklyTelemetry>::operator()(
      (__int64)this,
      *(__int64 (__fastcall ****)(_QWORD, __int64))this);
  }
  return this;
}
