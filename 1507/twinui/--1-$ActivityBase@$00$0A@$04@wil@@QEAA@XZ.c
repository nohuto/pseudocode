/*
 * XREFs of ??1?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1800D7514
 * Callers:
 *     ??1PerformDelayedInitialization@OneStartTelemetry@@QEAA@XZ @ 0x1800B968C (--1PerformDelayedInitialization@OneStartTelemetry@@QEAA@XZ.c)
 *     ??1SubscribeToServices@OneStartTelemetry@@QEAA@XZ @ 0x1800B987C (--1SubscribeToServices@OneStartTelemetry@@QEAA@XZ.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1800D7360 (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnsubscribeFromServices@OneStartTelemetry@@QEAA@XZ @ 0x18036C9A0 (--1UnsubscribeFromServices@OneStartTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180063538 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 *     ??1ActivityData@?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1800D7554 (--1ActivityData@-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>(__int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<1,0,5>::ActivityData>::reset((volatile signed __int32 **)(a1 + 312));
  wil::ActivityBase<1,0,5>::ActivityData::~ActivityData(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
