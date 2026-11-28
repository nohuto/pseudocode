/*
 * XREFs of ?OnSettingChange@CMobileBroadbandHelper@@UEAAJHW4WPN_SETTING_POLICY@@@Z @ 0x1802974D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ @ 0x18010C11C (-CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ.c)
 */

__int64 __fastcall CMobileBroadbandHelper::OnSettingChange(__int64 a1)
{
  CMobileBroadbandHelper::CheckMobileBroadbandStatus((CMobileBroadbandHelper *)(a1 - 8));
  return 0LL;
}
