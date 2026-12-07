/*
 * XREFs of ?HandleActivationRequested@WindowWrapperBase@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WindowWrapperBase::HandleActivationRequested(WindowWrapperBase *this)
{
  char *v1; // rbx

  v1 = (char *)this - 16;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 216LL))(*((_QWORD *)this + 33));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 240LL))(v1);
}
