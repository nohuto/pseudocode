/*
 * XREFs of NtfsSynchronizeWithRepairThread @ 0x1400354D0
 * Callers:
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSynchronizeWithRepairThread(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v2; // al

  v1 = (KSPIN_LOCK *)(a1 + 5536);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5536));
  KeReleaseSpinLock(v1, v2);
}
