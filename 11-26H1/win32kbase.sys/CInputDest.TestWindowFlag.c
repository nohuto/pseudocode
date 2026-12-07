/*
 * XREFs of ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 * Callers:
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAI@Z
 *     ?ValidateInertiaDest@CInertiaManager@@AEBA_NAEBVCInputDest@@@Z
 *     NtUserReportInertia
 * Callees:
 *     <none>
 */

char __fastcall CInputDest::TestWindowFlag(CInputDest *this, __int16 a2)
{
  char v2; // r9
  bool v3; // zf

  v2 = 0;
  if ( *((_DWORD *)this + 23) == 1 )
  {
    v3 = ((unsigned __int8)a2 & *(_BYTE *)(HIBYTE(a2) + *((_QWORD *)this + 10) + 24LL)) == 0;
    return !v3;
  }
  if ( *((_DWORD *)this + 23) == 2 )
  {
    v3 = ((unsigned __int8)a2 & *(_BYTE *)(HIBYTE(a2) + *(_QWORD *)(*((_QWORD *)this + 10) + 40LL) + 16LL)) == 0;
    return !v3;
  }
  return v2;
}
