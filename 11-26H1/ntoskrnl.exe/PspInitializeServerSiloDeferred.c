/*
 * XREFs of PspInitializeServerSiloDeferred
 * Callers:
 *     PspQueueDeferredWorkAndWait
 * Callees:
 *     CmInitServerSiloState
 *     DbgkpInitializePhase1SiloState
 *     EtwpCleanupSiloState
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpInitializeSiloState
 *     EtwpPreInitializeSiloState
 *     ExInitializeNls
 *     ExIsMultiSessionSku
 *     ExIsStateSeparationEnabled
 *     ExpTimeZoneInitSiloState
 *     ObInitServerSilo
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     PspDeleteExternalServerSiloState
 *     PspInitializeProtectedProcessParameters
 *     PspNotifyServerSiloCreation
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     PsTerminateServerSilo
 *     RtlInitFunctionalityCache
 *     RtlNlsInitState
 *     SeInitServerSilo
 *     sub_1406E7744
 */

__int64 __fastcall PspInitializeServerSiloDeferred(_EJOB *Object)
{
  _DWORD *ServerSiloGlobals; // rbp
  int ApiSets; // edi
  _ESERVERSILO_GLOBALS *v4; // r14
  _EJOB *v5; // rbx
  _ESERVERSILO_GLOBALS *v6; // r14
  _EJOB *v7; // rbx
  _EJOB *v8; // rbx
  _EJOB *v9; // rbx
  unsigned int CurrentSiloMaxLoggers; // eax
  _EJOB *v11; // rbx
  _QWORD *v12; // rax
  int v13; // eax
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  PVOID *v17; // rax
  unsigned __int8 v18; // [rsp+40h] [rbp+8h] BYREF

  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Object);
  RtlNlsInitState((__int64)ServerSiloGlobals);
  ApiSets = sub_1406E7744((__int64)Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspSiloInitializeUserSharedData(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspSiloInitializeSystemRootSymlink(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspInitializeProtectedProcessParameters((__int64)ServerSiloGlobals);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = PspSiloLoadApiSets(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v4 = Object->ServerSiloGlobals;
  v18 = 0;
  v5 = PsAttachSiloToCurrentThread(Object);
  ApiSets = ExIsMultiSessionSku((char *)&v18);
  PsDetachSiloFromCurrentThread(v5);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v4->UserSharedData->IsMultiSessionSku = v18;
  v6 = Object->ServerSiloGlobals;
  v18 = 0;
  v7 = PsAttachSiloToCurrentThread(Object);
  ApiSets = ExIsStateSeparationEnabled((bool *)&v18);
  PsDetachSiloFromCurrentThread(v7);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v6->UserSharedData->IsStateSeparationEnabled = v18;
  v8 = PsAttachSiloToCurrentThread(Object);
  ApiSets = RtlInitFunctionalityCache();
  PsDetachSiloFromCurrentThread(v8);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = ObInitServerSilo(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = ExpTimeZoneInitSiloState((__int64)Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v9 = PsAttachSiloToCurrentThread(Object);
  ApiSets = ExInitializeNls();
  if ( ApiSets >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 128) + 8LL) = 1LL;
  }
  PsDetachSiloFromCurrentThread(v9);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = SeInitServerSilo(Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  ApiSets = CmInitServerSiloState((__int64)Object);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
  ApiSets = EtwpPreInitializeSiloState((__int64)Object, CurrentSiloMaxLoggers);
  if ( ApiSets < 0 || (ApiSets = EtwpInitializeSiloState(Object, 0LL), ApiSets < 0) )
  {
    v17 = (PVOID *)PsGetServerSiloGlobals((__int64)Object);
    EtwpCleanupSiloState(v17[104]);
LABEL_25:
    ServerSiloGlobals[318] = 4;
    PspDeleteExternalServerSiloState(Object);
    return (unsigned int)ApiSets;
  }
  v11 = PsAttachSiloToCurrentThread(Object);
  v12 = PsGetServerSiloGlobals((__int64)Object);
  v12[117] = 0LL;
  v13 = DbgkpInitializePhase1SiloState((__int64)(v12 + 117));
  ApiSets = 0;
  if ( v13 < 0 )
  {
    ApiSets = v13;
  }
  PsDetachSiloFromCurrentThread(v11);
  if ( ApiSets < 0 )
  {
    goto LABEL_25;
  }
  v14 = PspNotifyServerSiloCreation((__int64)Object);
  v15 = v14;
  if ( v14 >= 0 )
  {
    return 0LL;
  }
  PsTerminateServerSilo(Object, v14);
  return v15;
}
