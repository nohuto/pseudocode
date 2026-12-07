/*
 * XREFs of ?Free@CLimitedMalloc@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLimitedMalloc::Free(CLimitedMalloc *this, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), a2);
}
