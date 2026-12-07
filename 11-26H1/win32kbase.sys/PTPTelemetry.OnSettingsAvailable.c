/*
 * XREFs of ?OnSettingsAvailable@PTPTelemetry@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::OnSettingsAvailable(__int64 a1, __int64 a2)
{
  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 13073) = 1;
}
