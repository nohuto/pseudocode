/*
 * XREFs of ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 * Callers:
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, HSURF a2)
{
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)this);
  SURFREF::vLock(this, a2);
  return this;
}
