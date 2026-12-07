/*
 * XREFs of ?AddRef@CTrayMtcUvcFlyoutExperienceManager@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CHostedFlyoutHandler@@UEAAKXZ
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::AddRef(__int64 a1, volatile int *a2)
{
  return CHostedFlyoutHandler::AddRef((CHostedFlyoutHandler *)(a1 - 16), a2);
}
