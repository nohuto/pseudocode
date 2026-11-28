/*
 * XREFs of ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18031B048
 * Callers:
 *     ?StopActivity@NotificationInvoke@SoftLandingTelemetry@@MEAAXXZ @ 0x18031ADA0 (-StopActivity@NotificationInvoke@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@PresentCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x18031D230 (-StopActivity@PresentCreative@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@WithdrawCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x18031D460 (-StopActivity@WithdrawCreative@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ActivatePresenter@SoftLandingTelemetry@@MEAAXXZ @ 0x180338F80 (-StopActivity@ActivatePresenter@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BubbleDismiss@SoftLandingTelemetry@@MEAAXXZ @ 0x1803391B0 (-StopActivity@BubbleDismiss@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BubbleError@SoftLandingTelemetry@@MEAAXXZ @ 0x1803393E0 (-StopActivity@BubbleError@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@FindUiaElement@SoftLandingTelemetry@@MEAAXXZ @ 0x180345600 (-StopActivity@FindUiaElement@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ParseXML@SoftLandingTelemetry@@MEAAXXZ @ 0x180347150 (-StopActivity@ParseXML@SoftLandingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180015414 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflector.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v2);
  **(_DWORD **)(a1 + 272) = 2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v2);
}
