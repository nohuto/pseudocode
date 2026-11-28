/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1800155D4
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801FB4E0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_@@@Z @ 0x1804B943C (--$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_4bf3ef0f22765f0c92df4dd95cd4ce27_@@@CCrashDe.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1805017D0 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180531500 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180011BC0 (-Release@-$CTSmartObj@PEAVCHandler@CCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        char *pv,
        void *a2,
        struct CCrashDetector::CHandler *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64); // r8
  __int64 v6; // rbx
  PTP_WAIT ThreadpoolWait; // rax
  int Error; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, __int64); // [rsp+58h] [rbp+20h] BYREF

  CAutoHandle<void *>::CAutoHandle<void *>(&v10, a2);
  v11 = v5;
  if ( !v5 )
    goto LABEL_8;
  if ( *((_QWORD *)pv + 2) )
  {
    Error = -2147418113;
    goto LABEL_7;
  }
  v6 = v10;
  v10 = 0LL;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(pv + 8);
  *((_QWORD *)pv + 1) = v6;
  if ( v6 )
  {
    ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, pv, 0LL);
    *((_QWORD *)pv + 2) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_7;
    }
    v11 = 0LL;
    CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))pv);
    *(_QWORD *)pv = a3;
    SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *((HANDLE *)pv + 1), 0LL);
  }
  else
  {
LABEL_8:
    Error = -2147024809;
  }
LABEL_7:
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v11);
  CAutoHandle<void *>::~CAutoHandle<void *>(&v10);
  return (unsigned int)Error;
}
