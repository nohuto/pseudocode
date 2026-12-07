/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        char *pv,
        void *a2,
        struct CCrashDetector::CHandler *a3)
{
  signed int Error; // ebx
  HANDLE *v7; // r14
  PTP_WAIT ThreadpoolWait; // rax
  __int64 (__fastcall ***v10)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a2;
  v10 = (__int64 (__fastcall ***)(_QWORD, __int64))a3;
  if ( !a3 )
  {
LABEL_5:
    Error = -2147024809;
    goto LABEL_10;
  }
  if ( !*((_QWORD *)pv + 2) )
  {
    v7 = (HANDLE *)(pv + 8);
    v11 = 0LL;
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)pv + 1);
    *v7 = a2;
    if ( a2 )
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
        {
          goto LABEL_10;
        }
      }
      v10 = 0LL;
      CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))pv);
      *(_QWORD *)pv = a3;
      SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *v7, 0LL);
      goto LABEL_10;
    }
    goto LABEL_5;
  }
  Error = -2147418113;
LABEL_10:
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v10);
  CAutoHandle<void *>::~CAutoHandle<void *>(&v11);
  return (unsigned int)Error;
}
