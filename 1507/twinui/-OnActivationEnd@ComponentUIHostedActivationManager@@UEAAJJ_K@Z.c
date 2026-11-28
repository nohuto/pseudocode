/*
 * XREFs of ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x1803E4EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x1803E4D54 (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationEnd(
        ComponentUIHostedActivationManager *this,
        int a2)
{
  *((_DWORD *)this + 26) = a2;
  *((_BYTE *)this + 124) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 40));
  return 0LL;
}
