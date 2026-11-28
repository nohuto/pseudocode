/*
 * XREFs of ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x18029CE40
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x18029CD04 (-MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationEnd(
        ComponentUIHostedActivationManager *this,
        int a2)
{
  *((_DWORD *)this + 38) = a2;
  *((_BYTE *)this + 172) = 1;
  ComponentUIHostedActivationManager::MaybeFireAppReady((ComponentUIHostedActivationManager *)((char *)this - 48));
  return 0LL;
}
