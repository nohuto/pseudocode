/*
 * XREFs of _dynamic_atexit_destructor_for__CSoftLandingExperienceManager::s_pActiveInstance__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CSoftLandingExperienceManager::s_pActiveInstance__()
{
  return Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease((__int64 *)&CSoftLandingExperienceManager::s_pActiveInstance);
}
