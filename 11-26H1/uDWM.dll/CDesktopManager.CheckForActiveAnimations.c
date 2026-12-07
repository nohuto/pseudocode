/*
 * XREFs of ?CheckForActiveAnimations@CDesktopManager@@AEAA_NXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 */

char __fastcall CDesktopManager::CheckForActiveAnimations(CDesktopManager *this)
{
  char result; // al
  char v2; // bl
  CDesktopManager *v3; // rdi

  result = g_monitorDisplayState;
  v2 = 0;
  v3 = CDesktopManager::s_pDesktopManagerInstance;
  if ( g_monitorDisplayState )
  {
    if ( !CAnimationEngine::IsIdle(*((CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance + 22))
      || (CDesktopManager::s_fTimelineDirty || *((_DWORD *)v3 + 138)) && !*((_BYTE *)v3 + 19) )
    {
      v2 = 1;
    }
    *((_BYTE *)v3 + 18) = v2;
    return v2;
  }
  return result;
}
