/*
 * XREFs of ?OnWindowVisibilityUpdated@CTransitionVisualController@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 * Callees:
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 */

void __fastcall CTransitionVisualController::OnWindowVisibilityUpdated(
        CTransitionVisualController *this,
        struct CWindowData *a2)
{
  CTopLevelWindow **v2; // rdx
  CTransitionVisualController *v3; // r10

  if ( *((_DWORD *)a2 + 32) != 1
    && (int)CAnimationScheduler::GetActiveStoryboardCount(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance
                                                          + 23)) > 0 )
  {
    CTransitionVisualController::_SetupHighZOrderStaticWindows(v3, v2);
  }
}
