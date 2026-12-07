/*
 * XREFs of PopPepDeviceStarted
 * Callers:
 *     PoFxStartDevicePowerManagement
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PopPepInitializeVetoMasks
 */

void __fastcall PopPepDeviceStarted(__int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64));
  *(_DWORD *)(a1 + 172) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64), v2);
  if ( PopPepPlatformState )
  {
    PopPepInitializeVetoMasks(a1, *(_DWORD *)PpmPlatformStates);
  }
}
