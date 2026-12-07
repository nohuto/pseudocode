/*
 * XREFs of PciNpemControlRestore
 * Callers:
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressRestorePortRegisters
 * Callees:
 *     PciAcquireSpinLockAtHighLevel
 *     PciNpemControlReadModifyWriteSync
 *     PciReleaseSpinLockAtHighLevel
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(a1 + 24), &v4);
  if ( *(_DWORD *)(a1 + 32) )
  {
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  }
  PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(a1 + 24), v4);
  return v2;
}
