/*
 * XREFs of ??0DCOBJA@@QEAA@XZ
 * Callers:
 *     ?ThreadCleanup@XFERDCOBJ@@SAXPEAX@Z
 *     GreCancelDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this)
{
  DCOBJA *result; // rax

  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>((_OWORD *)this + 2);
  result = this;
  *(_QWORD *)this = 0LL;
  return result;
}
