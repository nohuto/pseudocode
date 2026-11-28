/*
 * XREFs of ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x1800040F4
 * Callers:
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z @ 0x180004060 (--$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCAT.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ??0FileExplorerTelemetryDesktop@@QEAA@XZ @ 0x18000C694 (--0FileExplorerTelemetryDesktop@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x180012C94 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18013B2FC (InitOnceBeginInitialize_0.c)
 */

struct FileExplorerTelemetry *FileExplorerTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`FileExplorerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FileExplorerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`FileExplorerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize_0(&`FileExplorerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v1 = &`FileExplorerTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18072F180;
    FileExplorerTelemetryDesktop::FileExplorerTelemetryDesktop((FileExplorerTelemetryDesktop *)&qword_18072F180);
    v2 = 0;
    qword_18072F180 = &FileExplorerTelemetry::`vftable';
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer(&v1);
  }
  return (struct FileExplorerTelemetry *)Context;
}
