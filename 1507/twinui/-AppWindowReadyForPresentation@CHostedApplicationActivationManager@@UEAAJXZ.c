/*
 * XREFs of ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x1800133F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180013384 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::AppWindowReadyForPresentation(
        CHostedApplicationActivationManager *this)
{
  *((_BYTE *)this + 64) = 1;
  CHostedApplicationActivationManager::_MaybeFireAppReady((CHostedApplicationActivationManager *)((char *)this - 40));
  return 0LL;
}
