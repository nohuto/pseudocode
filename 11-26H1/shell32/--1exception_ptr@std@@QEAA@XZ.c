/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x180245A70
 * Callers:
 *     _std::rethrow_exception_::_1_::dtor$0 @ 0x1805D1DE8 (_std--rethrow_exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
