/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ??1CPickerController@@MEAA@XZ
 *     ??1CSplashScreenTimer@@EEAA@XZ
 *     ??1FlowUIBase@@UEAA@XZ
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 */

void __fastcall CCrashDetector::~CCrashDetector(void **this)
{
  if ( this[2] )
  {
    CCrashDetector::StopMonitoring((CCrashDetector *)this);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(this + 1);
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this);
}
