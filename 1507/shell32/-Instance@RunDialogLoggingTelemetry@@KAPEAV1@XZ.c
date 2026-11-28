/*
 * XREFs of ?Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ @ 0x180121124
 * Callers:
 *     ??$?0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x180120F40 (--$-0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x180121080 (--$-0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18024352C (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 * Callees:
 *     ?Create@RunDialogLoggingTelemetry@@IEAAXXZ @ 0x1801211CC (-Create@RunDialogLoggingTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct RunDialogLoggingTelemetry *RunDialogLoggingTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`RunDialogLoggingTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RunDialogLoggingTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`RunDialogLoggingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`RunDialogLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807179B0;
    qword_1807179B0[0] = &DefaultAssocTelemetry::`vftable';
    RunDialogLoggingTelemetry::Create((RunDialogLoggingTelemetry *)qword_1807179B0);
    InitOnceComplete(&`RunDialogLoggingTelemetry::Instance'::`2'::wrapper, 0, qword_1807179B0);
  }
  return (struct RunDialogLoggingTelemetry *)Context;
}
