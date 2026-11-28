/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1804F7128
 * Callers:
 *     _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$0 @ 0x1804F544C (_std--shared_ptr_ViewInfoAuto_--_Resetp_ViewInfoAuto__--_1_--catch$0.c)
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x1804FB8A0 (-_Destroy@-$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1804F66C0 (--1ViewInfoAuto@@QEAA@XZ.c)
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this)
{
  ViewInfoAuto::~ViewInfoAuto(this);
  operator delete(this);
  return this;
}
