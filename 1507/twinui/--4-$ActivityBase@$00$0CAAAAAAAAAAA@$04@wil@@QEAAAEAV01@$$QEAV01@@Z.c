/*
 * XREFs of ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8250
 * Callers:
 *     ??0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z @ 0x1800B7EE8 (--0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18049A058 (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18049F674 (--4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180069344 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ??4ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B83E8 (--4ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<1,35184372088832,5>::operator=(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  wil::details::ThreadFailureCallbackHolder *v9; // rcx
  bool v10; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  wil::ActivityBase<1,35184372088832,5>::ActivityData::operator=(a1 + 56, a2 + 56);
  wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset((volatile signed __int32 **)(a1 + 312));
  *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
    v4 = *(_QWORD *)(a1 + 312) + 8LL;
  *(_QWORD *)(a1 + 48) = v4;
  *(_QWORD *)(a1 + 40) = v4 + 48;
  v9 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 8);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !*(_DWORD *)(a1 + 32) )
      wil::details::ThreadFailureCallbackHolder::StartWatching(v9, v6, v7, v8);
  }
  else if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v9);
  }
  v10 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
