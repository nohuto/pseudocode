/*
 * XREFs of ?Release@CSharePointView@@UEAAKXZ @ 0x18049B4D0
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x180359ED0 (SHELL32_CreateSharePointView.c)
 *     ?Release@CSharePointView@@W7EAAKXZ @ 0x18049B500 (-Release@CSharePointView@@W7EAAKXZ.c)
 *     ?Release@CSharePointView@@WBA@EAAKXZ @ 0x18049B510 (-Release@CSharePointView@@WBA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WBI@EAAKXZ @ 0x18049B520 (-Release@CSharePointView@@WBI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCA@EAAKXZ @ 0x18049B530 (-Release@CSharePointView@@WCA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCI@EAAKXZ @ 0x18049B540 (-Release@CSharePointView@@WCI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDA@EAAKXZ @ 0x18049B550 (-Release@CSharePointView@@WDA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDI@EAAKXZ @ 0x18049B560 (-Release@CSharePointView@@WDI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEA@EAAKXZ @ 0x18049B570 (-Release@CSharePointView@@WEA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEI@EAAKXZ @ 0x18049B580 (-Release@CSharePointView@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x18049A720 (--_GCSharePointView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSharePointView::Release(CSharePointView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CSharePointView::`scalar deleting destructor'(this, 1);
  return v1;
}
