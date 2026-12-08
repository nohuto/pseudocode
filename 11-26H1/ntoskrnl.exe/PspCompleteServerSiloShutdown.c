/*
 * XREFs of PspCompleteServerSiloShutdown
 * Callers:
 *     PspTerminateProcessesJobCallback
 * Callees:
 *     ExQueueWorkItem
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloState
 *     PsReferenceSiloContext
 */

void __fastcall PspCompleteServerSiloShutdown(__int64 a1)
{
  void *v2; // rcx
  char *ServerSiloGlobals; // rax

  if ( (unsigned int)PsGetServerSiloState((_EJOB *)a1) != 3 )
  {
    NT_ASSERT("PsGetServerSiloState(ServerSilo) == SERVERSILO_TERMINATING");
  }
  PsReferenceSiloContext(v2);
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals((_EJOB *)a1);
  *((_QWORD *)ServerSiloGlobals + 165) = PspCompleteServerSiloShutdownDeferred;
  *((_QWORD *)ServerSiloGlobals + 163) = 0LL;
  *((_QWORD *)ServerSiloGlobals + 166) = a1;
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(ServerSiloGlobals + 1304), DelayedWorkQueue);
}
