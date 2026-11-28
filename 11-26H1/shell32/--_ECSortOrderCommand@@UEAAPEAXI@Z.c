/*
 * XREFs of ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x1804796D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18013D7D0 (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSortOrderCommand *__fastcall CSortOrderCommand::`vector deleting destructor'(CSortOrderCommand *this, char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
