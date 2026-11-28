/*
 * XREFs of IPSecCreateLockSa @ 0x140268C90
 * Callers:
 *     IPSecCreateSa @ 0x140129038 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
