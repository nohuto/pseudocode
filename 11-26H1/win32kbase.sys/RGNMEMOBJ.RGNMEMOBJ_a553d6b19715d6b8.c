/*
 * XREFs of ??0RGNMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 */

RGNMEMOBJ *__fastcall RGNMEMOBJ::RGNMEMOBJ(RGNMEMOBJ *this)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, 0x70uLL);
  return this;
}
