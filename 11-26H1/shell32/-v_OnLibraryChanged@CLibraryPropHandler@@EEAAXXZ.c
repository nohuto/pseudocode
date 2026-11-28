/*
 * XREFs of ?v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ @ 0x1805229B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x180521528 (-_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ.c)
 */

void __fastcall CLibraryPropHandler::v_OnLibraryChanged(CLibraryPropHandler *this)
{
  CLibraryPropHandler::_OnLibraryChanged(this);
  *((_DWORD *)this + 248) = 1;
}
