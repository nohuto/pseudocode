/*
 * XREFs of ?EnsureDDisplayManager@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?Create@CDDisplayManager@@SAJPEAPEAV1@@Z
 */

__int64 __fastcall CDesktopManager::EnsureDDisplayManager(CDesktopManager *this)
{
  struct CDDisplayManager **v1; // rcx

  v1 = (struct CDDisplayManager **)((char *)this + 1272);
  if ( *v1 )
  {
    return 0LL;
  }
  *v1 = 0LL;
  return CDDisplayManager::Create(v1);
}
