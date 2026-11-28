/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x180165D30
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x1803586B0 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x180434D10 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x180434D20 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x180434D40 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x180434D50 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x180434D60 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x180434D70 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x180434D80 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
