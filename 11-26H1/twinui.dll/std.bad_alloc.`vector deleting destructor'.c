/*
 * XREFs of ??_Ebad_alloc@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1bad_cast@std@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

std::bad_alloc *__fastcall std::bad_alloc::`vector deleting destructor'(std::bad_alloc *this, char a2)
{
  std::bad_cast::~bad_cast(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
