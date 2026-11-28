/*
 * XREFs of HidFdoStartRunTimePolicyEngine @ 0x18000D0D0
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidFdoStartRunTimePolicyEngine(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1792);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v1, NewIrql);
}
