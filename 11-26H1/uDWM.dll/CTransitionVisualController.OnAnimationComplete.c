/*
 * XREFs of ?OnAnimationComplete@CTransitionVisualController@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?UnregisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CTransitionVisualController::OnAnimationComplete(CTransitionVisualController *this, int a2)
{
  CAnimationEngine *v3; // rax
  __int64 v4; // rcx
  CAnimationEngine *v5; // rdi

  if ( *((_DWORD *)this + 22) == a2 )
  {
    v3 = CDesktopManager::AcquireAnimationEngine();
    v5 = v3;
    if ( v3 )
    {
      CAnimationEngine::UnregisterForAnimationCompleteNotification(v3, this);
      CAnimationEngine::Release(v5);
    }
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(
        v4,
        &UdwmTransitionVisualController_NotifyComplete,
        *((unsigned int *)this + 26));
    }
    CTransitionVisualController::CleanupTransition(this);
  }
  return 0LL;
}
