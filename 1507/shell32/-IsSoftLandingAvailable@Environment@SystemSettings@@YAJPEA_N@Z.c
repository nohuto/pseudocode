/*
 * XREFs of ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A580
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18056A5A0 (-IsSoftLandingSupported@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSoftLandingAvailable(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = IsSoftLandingSupported();
  return 0LL;
}
