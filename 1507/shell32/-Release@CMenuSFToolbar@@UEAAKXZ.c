/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x18054B8B0
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ @ 0x180175580 (-Release@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ @ 0x180175590 (-Release@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHA@EAAKXZ @ 0x1801755A0 (-Release@CMenuSFToolbar@@WBHA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x1801755B0 (-Release@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WJI@EAAKXZ @ 0x1801755C0 (-Release@CMenuSFToolbar@@WJI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ @ 0x1801755D0 (-Release@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ @ 0x1801755E0 (-Release@CMenuSFToolbar@@WKI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 368));
}
