/*
 * XREFs of ??_ECTelemetryScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180069BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTelemetryScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180069CBC (--1CTelemetryScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CTelemetryScenarioDef *__fastcall Microsoft::Diagnostics::CTelemetryScenarioDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CTelemetryScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::CTelemetryScenarioDef::~CTelemetryScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
