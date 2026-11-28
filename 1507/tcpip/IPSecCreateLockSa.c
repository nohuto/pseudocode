/*
 * XREFs of IPSecCreateLockSa @ 0x1C01FDA94
 * Callers:
 *     IPSecCreateSa @ 0x1C0172CC0 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 456));
}
