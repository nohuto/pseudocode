/*
 * XREFs of ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x180525340
 * Callers:
 *     ??_ECLibraryDropTarget@@G7EAAPEAXI@Z @ 0x180525330 (--_ECLibraryDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x1805252EC (--1CLibraryDropTarget@@EEAA@XZ.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  CLibraryDropTarget::~CLibraryDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
