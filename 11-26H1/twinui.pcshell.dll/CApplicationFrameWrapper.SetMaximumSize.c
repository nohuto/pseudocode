/*
 * XREFs of ?SetMaximumSize@CApplicationFrameWrapper@@UEAAJPEBUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationFrameWrapper::SetMaximumSize(CApplicationFrameWrapper *this, const struct tagSIZE *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct tagSIZE *))(**((_QWORD **)this + 13) + 88LL))(
           *((_QWORD *)this + 13),
           a2);
}
