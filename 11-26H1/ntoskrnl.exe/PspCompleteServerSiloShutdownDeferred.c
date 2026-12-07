/*
 * XREFs of PspCompleteServerSiloShutdownDeferred
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJobServerSiloStateChange
 *     ObfDereferenceObject
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloState
 *     PspAcquirePushLockShared
 *     PspDeleteExternalServerSiloState
 *     PspGetNextMonitor
 *     PspGetServerSiloStatePointer
 *     PspInvokeTerminateCallback
 *     PspReleasePushLockShared
 *     PspSendSiloTerminationNotification
 *     PspTerminateSiloSubsystemProcesses
 */

LONG_PTR __fastcall PspCompleteServerSiloShutdownDeferred(_EJOB *Object)
{
  void *ServerSiloGlobals; // rdi
  __int64 v3; // rcx
  _EJOB *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  _DWORD *ServerSiloStatePointer; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 **i; // rcx
  __int64 *NextMonitor; // rax
  __int64 *v14; // rsi
  void *v15; // rcx

  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Object);
  if ( (unsigned int)PsGetServerSiloState(v3) != 3 )
  {
    NT_ASSERT("PsGetServerSiloState(Silo) == SERVERSILO_TERMINATING");
  }
  PspTerminateSiloSubsystemProcesses(v4);
  v5 = (void *)*((_QWORD *)ServerSiloGlobals + 106);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
    *((_QWORD *)ServerSiloGlobals + 106) = 0LL;
  }
  v6 = (void *)*((_QWORD *)ServerSiloGlobals + 107);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
    *((_QWORD *)ServerSiloGlobals + 107) = 0LL;
  }
  ServerSiloStatePointer = (_DWORD *)PspGetServerSiloStatePointer((__int64)Object);
  PspAcquirePushLockShared(v9, v8, v10, v11);
  if ( *ServerSiloStatePointer != 3 )
  {
    __fastfail(5u);
  }
  for ( i = 0LL; ; i = (__int64 **)v14 )
  {
    NextMonitor = PspGetNextMonitor(i);
    v14 = NextMonitor;
    if ( !NextMonitor )
    {
      break;
    }
    if ( NextMonitor[4] )
    {
      PspInvokeTerminateCallback((__int64)Object, (__int64)NextMonitor);
    }
  }
  *ServerSiloStatePointer = 4;
  EtwTraceJobServerSiloStateChange((__int64)Object, 4);
  PspReleasePushLockShared();
  PspDeleteExternalServerSiloState(Object);
  v15 = (void *)*((_QWORD *)ServerSiloGlobals + 105);
  if ( v15 )
  {
    ObfDereferenceObject(v15);
    *((_QWORD *)ServerSiloGlobals + 105) = 0LL;
  }
  PspSendSiloTerminationNotification((__int64)Object, *((_DWORD *)ServerSiloGlobals + 319));
  return ObfDereferenceObject(Object);
}
