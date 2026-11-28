/*
 * XREFs of NtfsSetDirectWritesAllowed @ 0x14004A128
 * Callers:
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetDirectWritesAllowed(__int64 a1)
{
  UCHAR v2; // cl
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireVpbSpinLock(&Irql);
  v2 = Irql;
  *(_WORD *)(a1 + 4) |= 0x20u;
  IoReleaseVpbSpinLock(v2);
}
