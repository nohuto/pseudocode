/*
 * XREFs of NvmeControllerGetPowerState
 * Callers:
 *     NvmeControllerMaxOperationalPower
 *     NvmeControllerPowerInitialize
 *     NvmeControllerSetPowerState
 *     NvmeControllerValidatePowerStates
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeControllerGetPowerState(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 592);
  if ( a2 > 0x1Fu || a2 > *(_BYTE *)(v2 + 263) )
  {
    return 0LL;
  }
  else
  {
    return v2 + 32 * (a2 + 64LL);
  }
}
