/*
 * XREFs of ?AddRef@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAKXZ @ 0x18011D900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::AddRef(__int64 a1, volatile int *a2)
{
  return CHostedFlyoutHandler::AddRef((CHostedFlyoutHandler *)(a1 - 16), a2);
}
