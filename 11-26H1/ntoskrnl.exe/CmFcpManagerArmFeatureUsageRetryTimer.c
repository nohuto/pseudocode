/*
 * XREFs of CmFcpManagerArmFeatureUsageRetryTimer
 * Callers:
 *     CmFcpManagerDrainUsageNotifications
 * Callees:
 *     ExSetTimer
 */

BOOLEAN __fastcall CmFcpManagerArmFeatureUsageRetryTimer(__int64 a1)
{
  _EX_TIMER *v2; // rcx
  BOOLEAN result; // al
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 409) )
  {
    v2 = *(_EX_TIMER **)(a1 + 560);
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.NoWakeTolerance = -1LL;
    result = ExSetTimer(v2, -600000000LL, 0LL, &Parameters);
    *(_BYTE *)(a1 + 409) = 1;
  }
  return result;
}
