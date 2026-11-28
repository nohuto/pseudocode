/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x1800CA214
 * Callers:
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x1800C7E34 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0FullScreenPositioner@@QEAA@XZ @ 0x1800C8314 (--0FullScreenPositioner@@QEAA@XZ.c)
 *     ??0TabletModePositionerManager@@QEAA@XZ @ 0x1800C8898 (--0TabletModePositionerManager@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x1800C89F8 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x1800C8C44 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800C92D8 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800C94D4 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x1800CFACC (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800DB7F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotificationForwarder.c)
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x1800DF1B8 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x1800E6BF0 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CPerMonitorDesktopVisibilityService@@QEAA@XZ @ 0x1800EBCF0 (--0CPerMonitorDesktopVisibilityService@@QEAA@XZ.c)
 *     ??0CFullScreenManager@@QEAA@XZ @ 0x1800EC70C (--0CFullScreenManager@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180383954 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@V-$VirtualDesktopNotifica_ea_180383954.c)
 *     ??0ApplicationViewFilteredCollection@@QEAA@XZ @ 0x1804A4BD4 (--0ApplicationViewFilteredCollection@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x18013BBAE (InitializeSRWLock_0.c)
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
