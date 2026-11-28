/*
 * XREFs of ??_Eruntime_error@std@@UEAAPEAXI@Z @ 0x18008D140
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@@UEAA@XZ_0 @ 0x1800DD9DA (--1exception@@UEAA@XZ_0.c)
 */

std::runtime_error *__fastcall std::runtime_error::`vector deleting destructor'(std::runtime_error *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
