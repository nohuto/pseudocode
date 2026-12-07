/*
 * XREFs of ??_GGamingPostureWeeklyTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1GamingPostureWeeklyTelemetry@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

GamingPostureWeeklyTelemetry *__fastcall GamingPostureWeeklyTelemetry::`scalar deleting destructor'(
        GamingPostureWeeklyTelemetry *this,
        char a2)
{
  GamingPostureWeeklyTelemetry::~GamingPostureWeeklyTelemetry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
