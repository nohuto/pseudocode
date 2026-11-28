/*
 * XREFs of PciNpemControlRestore @ 0x140039208
 * Callers:
 *     ExpressRestorePortRegisters @ 0x140006FB4 (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140018268 (ExpressCompatibilityRestorePortRegisters.c)
 * Callees:
 *     PciReleaseSpinLockAtHighLevel @ 0x1400037D0 (PciReleaseSpinLockAtHighLevel.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x140010260 (PciAcquireSpinLockAtHighLevel.c)
 *     PciNpemControlReadModifyWriteSync @ 0x140038FCC (PciNpemControlReadModifyWriteSync.c)
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(a1 + 24), &v4);
  if ( *(_DWORD *)(a1 + 32) )
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(a1 + 24), v4);
  return v2;
}
