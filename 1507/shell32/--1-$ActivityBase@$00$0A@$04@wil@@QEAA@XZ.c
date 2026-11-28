/*
 * XREFs of ??1?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1801E762C
 * Callers:
 *     ??1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD414 (--1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ.c)
 *     ??1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD440 (--1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ.c)
 *     ??1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ @ 0x1805BD46C (--1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ActivityData@?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1801E76C4 (--1ActivityData@-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180253FA8 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>(__int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<1,0,5>::ActivityData>::reset(a1 + 312);
  wil::ActivityBase<1,0,5>::ActivityData::~ActivityData(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
