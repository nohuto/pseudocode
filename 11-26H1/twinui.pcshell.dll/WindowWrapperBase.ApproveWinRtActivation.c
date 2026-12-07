/*
 * XREFs of ?ApproveWinRtActivation@WindowWrapperBase@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?CommitImportanceVector@WindowWrapperBase@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowWrapperBase::ApproveWinRtActivation(WindowWrapperBase *this)
{
  WindowWrapperBase *v2; // rdi
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (WindowWrapperBase *)((char *)this - 16);
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 33) + 200LL))(*((_QWORD *)this + 33), &v3);
  *((_BYTE *)this + 532) = 0;
  (*(void (__fastcall **)(WindowWrapperBase *))(*(_QWORD *)v2 + 208LL))(v2);
  WindowWrapperBase::CommitImportanceVector(v2);
  (*(void (__fastcall **)(WindowWrapperBase *))(*(_QWORD *)v2 + 232LL))(v2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v3);
}
