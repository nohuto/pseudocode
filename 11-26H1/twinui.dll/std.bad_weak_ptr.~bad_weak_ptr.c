/*
 * XREFs of ??1bad_weak_ptr@std@@UEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1bad_cast@std@@UEAA@XZ
 */

// attributes: thunk
void __fastcall std::bad_weak_ptr::~bad_weak_ptr(std::bad_weak_ptr *this)
{
  std::bad_cast::~bad_cast(this);
}
