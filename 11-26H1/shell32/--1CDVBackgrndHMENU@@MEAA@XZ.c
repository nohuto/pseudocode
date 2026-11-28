/*
 * XREFs of ??1CDVBackgrndHMENU@@MEAA@XZ @ 0x1801DB01C
 * Callers:
 *     ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x1801DAFE0 (--_GCDVBackgrndHMENU@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x180045700 (-Release@CDefView@@UEAAKXZ.c)
 */

void __fastcall CDVBackgrndHMENU::~CDVBackgrndHMENU(CDefView **this)
{
  HMENU v2; // rcx

  *this = (CDefView *)&CDVBackgrndHMENU::`vftable';
  CDefView::Release(this[105]);
  v2 = (HMENU)this[2];
  *this = (CDefView *)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(v2);
}
