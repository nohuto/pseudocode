/*
 * XREFs of ??0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z @ 0x1804BC8F4
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x1804C0B70 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006930C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD@Z @ 0x1801BE140 (--0ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD@Z.c)
 *     ??4?$ActivityBase@$0A@$0A@$04@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1804BCA74 (--4-$ActivityBase@$0A@$0A@$04@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

TabletModeTraceLogging::ShellTrackedWindowPosChanged *__fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *a2,
        __int64 a3,
        const char *a4)
{
  *(_QWORD *)this = &wil::ActivityBase<0,0,5>::`vftable';
  LOBYTE(a4) = 1;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)((char *)this + 8),
    this,
    0LL,
    a4);
  *((_QWORD *)this + 6) = (char *)this + 56;
  wil::ActivityBase<0,0,5>::ActivityData::ActivityData((__int64)this + 56, *(_QWORD *)(*((_QWORD *)a2 + 6) + 40LL), 0LL);
  *((_QWORD *)this + 39) = 0LL;
  wil::ActivityBase<0,0,5>::operator=(this, a2);
  *(_QWORD *)this = &TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
  return this;
}
