/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x18019DE30
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x1802DC710 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBA@EAAKXZ @ 0x1802DC720 (-AddRef@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1802FE770 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ @ 0x1802FE780 (-AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
