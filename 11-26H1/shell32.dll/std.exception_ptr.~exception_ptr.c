/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ
 * Callers:
 *     _std::rethrow_exception_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy((__int64)this);
}
