/*
 * XREFs of ??1bad_weak_ptr@std@@UEAA@XZ @ 0x180115AD4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::bad_weak_ptr::~bad_weak_ptr(std::bad_weak_ptr *this)
{
  std::bad_cast::~bad_cast(this);
}
