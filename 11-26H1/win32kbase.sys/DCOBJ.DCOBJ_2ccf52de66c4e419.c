/*
 * XREFs of ??0DCOBJ@@QEAA@XZ
 * Callers:
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 */

DCOBJ *__fastcall DCOBJ::DCOBJ(DCOBJ *this)
{
  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)this + 32);
  return this;
}
