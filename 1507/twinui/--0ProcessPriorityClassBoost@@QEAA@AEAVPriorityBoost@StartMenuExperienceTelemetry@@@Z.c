/*
 * XREFs of ??0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z @ 0x1800B7EE8
 * Callers:
 *     ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C (-StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z.c)
 * Callees:
 *     ??1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B8040 (--1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ??0PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B806C (--0PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?TransferToMember@PriorityBoost@StartMenuExperienceTelemetry@@QEAA?AV12@XZ @ 0x1800B8120 (-TransferToMember@PriorityBoost@StartMenuExperienceTelemetry@@QEAA-AV12@XZ.c)
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8250 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x1800B830C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ProcessPriorityClassBoost *__fastcall ProcessPriorityClassBoost::ProcessPriorityClassBoost(
        ProcessPriorityClassBoost *this,
        struct StartMenuExperienceTelemetry::PriorityBoost *a2)
{
  char *v2; // rdi
  __int64 v5; // rbx
  _QWORD v7[40]; // [rsp+20h] [rbp-298h] BYREF
  _BYTE v8[320]; // [rsp+160h] [rbp-158h] BYREF

  *(_QWORD *)this = 0LL;
  v2 = (char *)this + 8;
  StartMenuExperienceTelemetry::PriorityBoost::PriorityBoost((ProcessPriorityClassBoost *)((char *)this + 8));
  v5 = StartMenuExperienceTelemetry::PriorityBoost::TransferToMember(a2, v8);
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(v7, v2);
  v7[0] = &StartMenuExperienceTelemetry::PriorityBoost::`vftable';
  wil::ActivityBase<1,35184372088832,5>::operator=(v2, v5);
  StartMenuExperienceTelemetry::PriorityBoost::~PriorityBoost((StartMenuExperienceTelemetry::PriorityBoost *)v7);
  StartMenuExperienceTelemetry::PriorityBoost::~PriorityBoost((StartMenuExperienceTelemetry::PriorityBoost *)v8);
  return this;
}
