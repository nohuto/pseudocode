/*
 * XREFs of ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x18051F190
 * Callers:
 *     ?Release@CLibraryPropHandler@@W7EAAKXZ @ 0x18051F1A0 (-Release@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBA@EAAKXZ @ 0x18051F1B0 (-Release@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBII@EAAKXZ @ 0x18051F1C0 (-Release@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x18051F1E0 (-Release@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x18051F200 (-Release@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x18051F220 (-Release@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CLibraryPropHandler::Release(CLibraryPropHandler *this)
{
  return CManageLibraryLocationBase::Release(this);
}
