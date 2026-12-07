/*
 * XREFs of ?NotifyAnimationCompleteAndCleanupByIndex@CAnimationEngine@@AEAAJH@Z
 * Callers:
 *     ?NotifyAnimationCompleteAndCleanup@CAnimationEngine@@AEAAJI@Z
 *     ?StartAnimations@CAnimationEngine@@AEAAJXZ
 *     ?StopAnimations@CAnimationEngine@@AEAAJXZ
 * Callees:
 *     ?CleanupAnimation@CAnimationEngine@@AEAAJI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StopStoryboard@CTransitionVisualSet@CAnimationEngine@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qdq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::NotifyAnimationCompleteAndCleanupByIndex(CAnimationEngine *this, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rcx
  CAnimationEngine::CTransitionVisualSet *v5; // rdi
  __int64 i; // rsi
  void (__fastcall ***v7)(_QWORD, _QWORD); // rcx
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx

  v2 = a2;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = *(CAnimationEngine::CTransitionVisualSet **)(*((_QWORD *)this + 5) + 8 * v2);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qdq_EtwEventWriteTransfer(
      v4,
      &UdwmAnimationEngine_Animation_End,
      *((unsigned int *)v5 + 4),
      *((_DWORD *)v5 + 7),
      *((_DWORD *)v5 + 6));
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 24); i = (unsigned int)(i + 1) )
  {
    v7 = *(void (__fastcall ****)(_QWORD, _QWORD))(*((_QWORD *)this + 9) + 8 * i);
    if ( v7 )
    {
      (**v7)(v7, *((unsigned int *)v5 + 4));
    }
  }
  CAnimationEngine::CTransitionVisualSet::StopStoryboard(v5);
  *((_BYTE *)this + 112) = 1;
  v8 = CAnimationEngine::CleanupAnimation(this, v2);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x599u, 0LL);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v9;
}
