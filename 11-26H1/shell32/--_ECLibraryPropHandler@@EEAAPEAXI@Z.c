/*
 * XREFs of ??_ECLibraryPropHandler@@EEAAPEAXI@Z @ 0x18051DEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x18051DDC0 (--1CLibraryPropHandler@@EEAA@XZ.c)
 */

CLibraryPropHandler *__fastcall CLibraryPropHandler::`vector deleting destructor'(CLibraryPropHandler *this, char a2)
{
  CLibraryPropHandler::~CLibraryPropHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x400);
  return this;
}
