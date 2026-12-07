/*
 * XREFs of ?NotifyAnimationCompleteAndCleanup@CAnimationEngine@@AEAAJI@Z
 * Callers:
 *     ?OnStoryboardStatusChanged@CAnimationEngine@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z
 * Callees:
 *     ?GetTransitionVisualSetIndex@CAnimationEngine@@AEAAHI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleteAndCleanupByIndex@CAnimationEngine@@AEAAJH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::NotifyAnimationCompleteAndCleanup(CAnimationEngine *this, int a2)
{
  signed int TransitionVisualSetIndex; // eax
  CAnimationEngine *v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // ebx

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  TransitionVisualSetIndex = CAnimationEngine::GetTransitionVisualSetIndex(this, a2);
  if ( TransitionVisualSetIndex < 0 )
  {
    v7 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004005, 0x573u, 0LL);
  }
  else
  {
    v6 = CAnimationEngine::NotifyAnimationCompleteAndCleanupByIndex(v5, TransitionVisualSetIndex);
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x56Fu, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v7;
}
