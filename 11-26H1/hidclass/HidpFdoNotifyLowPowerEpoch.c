/*
 * XREFs of HidpFdoNotifyLowPowerEpoch @ 0x18001B9FC
 * Callers:
 *     HidpFdoPowerSettingCallback @ 0x1800176F0 (HidpFdoPowerSettingCallback.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoNotifyLowPowerEpoch(__int64 a1, char a2)
{
  int v2; // esi
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    KeQuerySystemTimePrecise(a1 + 2264);
    _InterlockedExchange((volatile __int32 *)(a1 + 2280), 0);
  }
  else
  {
    KeQuerySystemTimePrecise(a1 + 2272);
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  if ( a2 == 1 )
    v2 = 4;
  *(_DWORD *)(a1 + 1768) = *(_DWORD *)(a1 + 1768) & 0xFFFFFFFB | v2;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql);
}
