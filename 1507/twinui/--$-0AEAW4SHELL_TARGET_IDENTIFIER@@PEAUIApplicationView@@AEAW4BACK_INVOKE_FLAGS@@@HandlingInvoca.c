/*
 * XREFs of ??$?0AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvocation@BackTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4SHELL_TARGET_IDENTIFIER@@$$QEAPEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@Z @ 0x180496A34
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180497530 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x180497B40 (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 */

_QWORD *__fastcall BackTelemetry::HandlingInvocation::HandlingInvocation(
        _QWORD *a1,
        char a2,
        unsigned int *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  _RTL_RUN_ONCE *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`BackTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BackTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`BackTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BackTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_180730040;
    v9 = &`BackTelemetry::Instance'::`2'::wrapper;
    qword_180730040 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v9);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)a1,
    *((_QWORD *)Context + 1),
    (__int64)"HandlingInvocation");
  *a1 = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(a1, *a3, *a4, *a5);
  return a1;
}
