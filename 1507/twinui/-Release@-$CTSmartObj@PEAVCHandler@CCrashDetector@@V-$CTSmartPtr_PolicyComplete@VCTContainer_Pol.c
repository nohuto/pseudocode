/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180011BC0
 * Callers:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1800155D4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18001569C (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180531500 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 * Callees:
 *     ??_G?$CLambdaHandler@V_lambda_7d7702c8b97f92585427167248d5e1d6_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x180011C10 (--_G-$CLambdaHandler@V_lambda_7d7702c8b97f92585427167248d5e1d6_@@@CCrashDetector@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rbx
  __int64 (__fastcall *v2)(_QWORD, __int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = **v1;
    if ( v2 == CCrashDetector::CLambdaHandler<_lambda_7d7702c8b97f92585427167248d5e1d6_>::`scalar deleting destructor' )
      return CCrashDetector::CLambdaHandler<_lambda_7d7702c8b97f92585427167248d5e1d6_>::`scalar deleting destructor'(
               v1,
               1LL);
    else
      return v2(v1, 1LL);
  }
  return result;
}
