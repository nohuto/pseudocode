/*
 * XREFs of ?SetActivationResult@ComponentUIHostedActivationManager@@UEAAJJ@Z @ 0x180159EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::SetActivationResult(
        ComponentUIHostedActivationManager *this,
        int a2)
{
  *((_DWORD *)this + 22) = a2;
  return 0LL;
}
