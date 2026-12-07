/*
 * XREFs of PopPepWaitForDeviceRelease
 * Callers:
 *     PopPepUnregisterDevice
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall PopPepWaitForDeviceRelease(__int64 a1)
{
  LONG *v1; // rbx
  KIRQL v2; // al

  v1 = (LONG *)(a1 + 64);
  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64));
  ExReleaseSpinLockExclusive(v1, v2);
}
