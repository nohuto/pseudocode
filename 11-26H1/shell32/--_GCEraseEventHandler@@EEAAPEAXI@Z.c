/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1802C1CF0
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x1802C53B0 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEraseEventHandler@@EEAA@XZ @ 0x1802C1BAC (--1CEraseEventHandler@@EEAA@XZ.c)
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  CEraseEventHandler::~CEraseEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
