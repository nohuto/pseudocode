/*
 * XREFs of ??_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z @ 0x18013D720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18013D7D0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSelectGroupByColumnCommand *__fastcall CSelectGroupByColumnCommand::`vector deleting destructor'(
        CSelectGroupByColumnCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
