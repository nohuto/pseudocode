/*
 * XREFs of NtfsSetDirectWritesAllowed @ 0x1C00383D4
 * Callers:
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetDirectWritesAllowed(__int64 a1)
{
  KIRQL v2; // cl
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  IoAcquireVpbSpinLock(&Irql);
  v2 = Irql;
  *(_WORD *)(a1 + 4) |= 0x20u;
  IoReleaseVpbSpinLock(v2);
}
