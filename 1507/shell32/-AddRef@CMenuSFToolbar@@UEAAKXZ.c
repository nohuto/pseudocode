/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x180549ED0
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ @ 0x180175480 (-AddRef@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ @ 0x180175490 (-AddRef@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHA@EAAKXZ @ 0x1801754A0 (-AddRef@CMenuSFToolbar@@WBHA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x1801754B0 (-AddRef@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WJI@EAAKXZ @ 0x1801754C0 (-AddRef@CMenuSFToolbar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ @ 0x1801754D0 (-AddRef@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ @ 0x1801754E0 (-AddRef@CMenuSFToolbar@@WKI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 368));
}
