/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180015584
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18001461C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18001569C (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18041CDE8 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *v2; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 2), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 8);
  }
}
