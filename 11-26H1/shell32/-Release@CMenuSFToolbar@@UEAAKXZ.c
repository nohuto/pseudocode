/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x18056A610
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ @ 0x18056A630 (-Release@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ @ 0x18056A640 (-Release@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x18056A650 (-Release@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBI@EAAKXZ @ 0x18056A670 (-Release@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x18056A680 (-Release@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ @ 0x18056A6A0 (-Release@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ @ 0x18056A6C0 (-Release@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WLA@EAAKXZ @ 0x18056A6E0 (-Release@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 376));
}
