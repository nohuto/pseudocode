/*
 * XREFs of HidpCheckRemoteWakeEnabled @ 0x180018D54
 * Callers:
 *     CollectionPowerRequestCompletion @ 0x180017A10 (CollectionPowerRequestCompletion.c)
 *     HidpQueryWmiDataBlock @ 0x18003EE30 (HidpQueryWmiDataBlock.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall HidpCheckRemoteWakeEnabled(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 88);
  v2 = a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  LOBYTE(v2) = *(_BYTE *)(v2 + 84);
  KeReleaseSpinLock(v1, v3);
  return v2;
}
