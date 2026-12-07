/*
 * XREFs of ??1CTransitionVisual@CAnimationEngine@@QEAA@XZ
 * Callers:
 *     ??_GCTransitionVisual@CAnimationEngine@@QEAAPEAXI@Z
 * Callees:
 *     ??_GCTransitionVariable@CAnimationEngine@@QEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationEngine::CTransitionVisual::~CTransitionVisual(CAnimationEngine::CTransitionVisual *this)
{
  CAnimationEngine::CTransitionVariable **v2; // rbx
  __int64 v3; // rdi

  v2 = (CAnimationEngine::CTransitionVariable **)((char *)this + 8);
  v3 = 7LL;
  do
  {
    if ( *v2 )
    {
      CAnimationEngine::CTransitionVariable::`scalar deleting destructor'(*v2);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 272LL))(*(_QWORD *)this);
  }
}
