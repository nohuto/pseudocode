/*
 * XREFs of PspTerminateSiloSubsystemProcesses
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 * Callees:
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionId
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspGetNextJobProcess
 *     PspShutdownCsrProcess
 */

int __fastcall PspTerminateSiloSubsystemProcesses(PESILO Silo)
{
  struct _KTHREAD *CurrentThread; // rsi
  ULONG ServerSiloServiceSessionId; // ebp
  _KPROCESS *i; // r9
  unsigned int SessionId; // eax
  _KPROCESS *NextJobProcess; // rax
  _KPROCESS *v7; // rbx
  void *ServerSiloGlobals; // rax
  _EJOB *v9; // rcx
  _KPROCESS *v10; // r8
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  PspEnumJobsAndProcessesInJobHierarchy(Silo, 0LL, (__int64)PspWaitOnAllProcessesJobCallback, 0LL, (__int64)&v14, 2);
  CurrentThread = KeGetCurrentThread();
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(Silo);
  for ( i = 0LL; ; i = v7 )
  {
    NextJobProcess = (_KPROCESS *)PspGetNextJobProcess((__int64)Silo, (__int64)CurrentThread, &v12, i);
    v7 = NextJobProcess;
    if ( !NextJobProcess )
    {
      break;
    }
    if ( ((NextJobProcess[3].ActiveGroupsMask.Masks[1] & 0x4000000000LL) != 0
       || (NextJobProcess[1].DirectoryTableBase & 1) == 0)
      && (NextJobProcess[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
    {
      SessionId = PsGetSessionId((__int64)NextJobProcess);
      if ( SessionId != ServerSiloServiceSessionId )
      {
        PspShutdownCsrProcess(Silo, SessionId, v7);
      }
    }
  }
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Silo);
  v10 = (_KPROCESS *)*((_QWORD *)ServerSiloGlobals + 106);
  if ( v10 )
  {
    LODWORD(ServerSiloGlobals) = PspShutdownCsrProcess(v9, **((_DWORD **)ServerSiloGlobals + 161), v10);
  }
  return (int)ServerSiloGlobals;
}
