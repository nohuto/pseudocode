/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this)
{
  ViewInfoAuto::~ViewInfoAuto(this);
  operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
