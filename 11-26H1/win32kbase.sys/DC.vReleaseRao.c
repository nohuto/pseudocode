/*
 * XREFs of ?vReleaseRao@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     GreIntersectVisRect
 * Callees:
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall DC::vReleaseRao(DC *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  struct _ENTRY *v2; // rax

  *((_DWORD *)this + 9) |= 0x10u;
  v2 = DC::PentryFromPobj(this, a2);
  *((_BYTE *)v2 + 15) |= 4u;
}
