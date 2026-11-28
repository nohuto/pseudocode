/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x1800EE1BC
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800EDDC8 (--1CPickerController@@MEAA@XZ.c)
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ @ 0x180148918 (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802AA5CC (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18030DF6C (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x18034CE08 (--1CSplashScreenTimer@@EEAA@XZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1800FF48C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CCrashDetector::~CCrashDetector(void **this)
{
  if ( this[2] )
    CCrashDetector::StopMonitoring((CCrashDetector *)this);
  CAutoHandle<void *>::~CAutoHandle<void *>(this + 1);
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this);
}
