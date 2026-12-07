/*
 * XREFs of PopSetupMobileHotspotNotification
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSetupMobileHotspotNotification()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return ExSubscribeWnfStateChange(&v1, &WNF_SEB_MOBILE_HOTSPOT, 1, 0, (__int64)PopWnfMobileHotspotCallback, 0LL);
}
