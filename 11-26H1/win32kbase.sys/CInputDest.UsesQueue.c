/*
 * XREFs of ?UsesQueue@CInputDest@@QEBA_NPEBUtagQ@@@Z
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 */

bool __fastcall CInputDest::UsesQueue(CInputDest *this, const struct tagQ *a2)
{
  struct tagTHREADINFO *ThreadInfo; // rcx
  __int64 v3; // r8
  bool result; // al

  ThreadInfo = CInputDest::GetThreadInfo(this);
  result = 0;
  if ( ThreadInfo )
  {
    return *((_QWORD *)ThreadInfo + 58) == v3;
  }
  return result;
}
