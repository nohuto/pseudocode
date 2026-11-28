/*
 * XREFs of ??_Gsystem_error@std@@UEAAPEAXI@Z @ 0x18021BA10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1bad_cast@std@@UEAA@XZ @ 0x180111874 (--1bad_cast@std@@UEAA@XZ.c)
 */

std::system_error *__fastcall std::system_error::`scalar deleting destructor'(std::system_error *this, char a2)
{
  std::bad_cast::~bad_cast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
