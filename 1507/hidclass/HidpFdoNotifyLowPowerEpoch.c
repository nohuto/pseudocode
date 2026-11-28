/*
 * XREFs of HidpFdoNotifyLowPowerEpoch @ 0x1C0013020
 * Callers:
 *     HidpConnectedStandbyCallback @ 0x1C0011E30 (HidpConnectedStandbyCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007150 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyLowPowerEpoch(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1664);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1664));
  *(_DWORD *)(a1 + 1652) ^= (*(_DWORD *)(a1 + 1652) ^ ((a2 == 1) << 7)) & 0x80;
  HidFdoRunTimePolicyEngine(a1, &v5);
  KeReleaseSpinLock(v2, v5);
}
