/*
 * XREFs of ?HandlePresentationReadinessChange@WindowWrapperBase@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?HandleShellHook@WindowReadyState@@QEAAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WindowWrapperBase::HandlePresentationReadinessChange(WindowWrapperBase *this)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 33) + 200LL))(*((_QWORD *)this + 33), &v2);
  WindowReadyState::HandleShellHook((WindowWrapperBase *)((char *)this + 344));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v2);
}
