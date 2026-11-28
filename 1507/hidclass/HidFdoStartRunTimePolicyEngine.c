/*
 * XREFs of HidFdoStartRunTimePolicyEngine @ 0x1C0006124
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007150 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidFdoStartRunTimePolicyEngine(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1664);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1664));
  HidFdoRunTimePolicyEngine(a1, &v3);
  KeReleaseSpinLock(v1, v3);
}
