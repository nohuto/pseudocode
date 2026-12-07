/*
 * XREFs of PdcPoLowPower
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PdcPoLowPower(unsigned __int8 a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  PopAcquirePolicyLock();
  PopSetPowerSettingValueAcDc(&GUID_LOW_POWER_EPOCH, 4u, &v2);
  PopReleasePolicyLock();
  return 0LL;
}
