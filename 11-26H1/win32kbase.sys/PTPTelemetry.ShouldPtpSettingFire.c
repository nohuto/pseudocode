/*
 * XREFs of ?ShouldPtpSettingFire@PTPTelemetry@@CA_NXZ
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?OnUserLogin@PTPTelemetry@@SAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall PTPTelemetry::ShouldPtpSettingFire(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( !*(_BYTE *)(W32GetUserSessionState(a1, a2) + 13072) )
  {
    return *(_BYTE *)(W32GetUserSessionState(v3, v2) + 13073) != 0;
  }
  return v4;
}
