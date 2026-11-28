/*
 * XREFs of ??_Glogic_error@std@@UEAAPEAXI@Z @ 0x18020CDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception@@UEAA@XZ_0 @ 0x18000D4C8 (--1exception@@UEAA@XZ_0.c)
 */

std::logic_error *__fastcall std::logic_error::`scalar deleting destructor'(std::logic_error *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
