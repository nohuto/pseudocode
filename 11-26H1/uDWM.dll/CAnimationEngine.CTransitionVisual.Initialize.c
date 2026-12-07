/*
 * XREFs of ?Initialize@CTransitionVisual@CAnimationEngine@@QEAAJXZ
 * Callers:
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 * Callees:
 *     ??0CTransitionVariable@CAnimationEngine@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCTransitionVariable@CAnimationEngine@@QEAAPEAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimationEngine::CTransitionVisual::Initialize(CAnimationEngine::CTransitionVisual *this)
{
  unsigned int v1; // esi
  __int64 v3; // rbx
  __int64 v4; // rdi
  CAnimationEngine::CTransitionVariable *v5; // rax
  CAnimationEngine::CTransitionVariable *v6; // rcx
  CAnimationEngine::CTransitionVariable **v7; // rbx

  v1 = 0;
  v3 = 0LL;
  v4 = 7LL;
  while ( (unsigned int)v3 < 7 )
  {
    v5 = (CAnimationEngine::CTransitionVariable *)operator new(0x18uLL);
    if ( v5 )
    {
      v6 = CAnimationEngine::CTransitionVariable::CTransitionVariable(v5);
    }
    else
    {
      v6 = 0LL;
    }
    *((_QWORD *)this + v3 + 1) = v6;
    if ( !v6 )
    {
      v1 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x604u, 0LL);
      v7 = (CAnimationEngine::CTransitionVariable **)((char *)this + 8);
      do
      {
        if ( *v7 )
        {
          CAnimationEngine::CTransitionVariable::`scalar deleting destructor'(*v7);
          *v7 = 0LL;
        }
        ++v7;
        --v4;
      }
      while ( v4 );
      return v1;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  return v1;
}
