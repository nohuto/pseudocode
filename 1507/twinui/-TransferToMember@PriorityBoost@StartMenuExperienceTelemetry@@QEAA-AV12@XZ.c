/*
 * XREFs of ?TransferToMember@PriorityBoost@StartMenuExperienceTelemetry@@QEAA?AV12@XZ @ 0x1800B8120
 * Callers:
 *     ??0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z @ 0x1800B7EE8 (--0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800B833C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall StartMenuExperienceTelemetry::PriorityBoost::TransferToMember(
        __int64 a1,
        struct wil::details::IFailureCallback *a2)
{
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(a2);
  *(_QWORD *)a2 = &StartMenuExperienceTelemetry::PriorityBoost::`vftable';
  return a2;
}
