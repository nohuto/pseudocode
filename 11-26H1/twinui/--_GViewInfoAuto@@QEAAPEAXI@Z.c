/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x180267A5C
 * Callers:
 *     ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180266998 (--1-$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x18026DDF0 (-_Destroy@-$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x18004F6BC (--1ViewInfoAuto@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this, unsigned __int64 a2)
{
  ViewInfoAuto::~ViewInfoAuto(this, a2);
  operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
