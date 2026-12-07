/*
 * XREFs of HalpHvMceConsumedMemoryErrorRecovery
 * Callers:
 *     HalpMceRecoveryMemoryErrorAmd
 *     HalpMceRecoveryMemoryErrorIntel
 * Callees:
 *     __security_check_cookie
 *     HalpHvGetMachineCheckContext
 *     HalpMemoryErrorDeferredRecovery
 */

__int64 __fastcall HalpHvMceConsumedMemoryErrorRecovery(__int64 a1, __int64 a2, __int16 a3, char a4, char a5)
{
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF

  memset(v9, 0, 28);
  if ( (int)HalpHvGetMachineCheckContext(a1, (__int64)v9) < 0 )
  {
    return 3221225473LL;
  }
  if ( LODWORD(v9[0]) != 3 )
  {
    return 3221225659LL;
  }
  if ( (int)HalpMemoryErrorDeferredRecovery(
              a2,
              1,
              *((__int64 *)&v9[0] + 1),
              *(__int64 *)&v9[1],
              SDWORD2(v9[1]),
              a3,
              a4,
              a5,
              0) < 0 )
  {
    return 3221225473LL;
  }
  else
  {
    return 0LL;
  }
}
