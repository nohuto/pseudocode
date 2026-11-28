/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x180073DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ @ 0x180074364 (--1CCDBurn@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x420);
  return this;
}
