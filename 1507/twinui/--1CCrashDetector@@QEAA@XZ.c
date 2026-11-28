/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18001569C
 * Callers:
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x180014808 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x180017294 (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$5 @ 0x180164C78 (_CSplashScreenTimer--_CSplashScreenTimer_--_1_--dtor$5.c)
 *     _HostedApplicationExperienceManager::HostedApplicationActivationContext::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180165207 (_HostedApplicationExperienceManager--HostedApplicationActivationContext--_scalar_de_ea_180165207.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801FA9C8 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x1803F59B5 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1803F5A68 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x1803F5CFB (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$11 @ 0x180412693 (_CPickerController--_CPickerController_--_1_--dtor$11.c)
 *     _CPickerController::CPickerController_::_1_::dtor$11 @ 0x180422F84 (_CPickerController--CPickerController_--_1_--dtor$11.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18048E038 (--1FlowUIBase@@UEAA@XZ.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180015584 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  if ( *((_QWORD *)this + 2) )
    CCrashDetector::StopMonitoring(this);
  CAutoHandle<void *>::~CAutoHandle<void *>((char *)this + 8);
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this);
}
