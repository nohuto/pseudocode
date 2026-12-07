/*
 * XREFs of PsShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     __security_check_cookie
 *     EtwUnregister
 *     ExfAcquireReleasePushLockExclusive
 *     KeWaitForMultipleObjects
 *     KiLeaveCriticalRegionUnsafe
 *     MiUnmapViewOfSection
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     PsEnumProcesses
 *     PsGetNextProcess
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     PspGetNextSilo
 *     PspWaitForUsermodeExit
 *     PsReferenceSiloContext
 *     PsTerminateProcess
 *     PsTerminateServerSilo
 *     ZwClose
 */

__int64 PsShutdownSystem()
{
  void *ServerSiloGlobals; // r14
  unsigned int v2; // r15d
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 *v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rdi
  __int64 *NextProcess; // rbx
  int v9; // eax
  NTSTATUS v10; // ebp
  _KPROCESS *v11; // rcx
  __int64 j; // rbx
  _UNKNOWN **v13; // rax
  __int64 v14; // rdx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v16; // rbp
  void *v17; // rsi
  void *UserWaitTime; // rcx
  REGHANDLE v19; // rcx
  signed __int32 v20[8]; // [rsp+0h] [rbp-A8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-68h] BYREF
  PVOID Object[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+58h] [rbp-50h]

  Timeout.QuadPart = -1000000000LL;
  v23 = 0LL;
  *(_OWORD *)Object = 0LL;
  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( _InterlockedCompareExchange64(&PspShutdownThread, (signed __int64)KeGetCurrentThread(), 0LL) )
  {
    return 0LL;
  }
  v2 = 1;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    NT_ASSERT("PsIsCurrentThreadInServerSilo() == 0");
  }
  for ( i = 0LL; ; i = v5 )
  {
    NextSilo = PspGetNextSilo(i, 1);
    v5 = NextSilo;
    if ( !NextSilo )
    {
      break;
    }
    PsTerminateServerSilo((PESILO)NextSilo, STATUS_SYSTEM_SHUTDOWN);
  }
  PsEnumProcesses((__int64)PspFreezeProcessWorker, 0LL);
  v6 = 0;
  do
  {
    while ( 1 )
    {
      v7 = 0LL;
      NextProcess = PsGetNextProcess(0LL);
      if ( NextProcess )
      {
        do
        {
          if ( (*((_DWORD *)NextProcess + 383) & 0x1000) == 0
            && NextProcess != PsIdleProcess
            && NextProcess != *((__int64 **)ServerSiloGlobals + 106)
            && (*((_DWORD *)NextProcess + 383) & 0x40000000) == 0 )
          {
            v9 = PsTerminateProcess((_KPROCESS *)NextProcess, 0xC00002EB);
            if ( (*((_DWORD *)NextProcess + 125) & 4) == 0 && v9 != 290 && (unsigned int)v7 < 3 )
            {
              PsReferenceSiloContext(NextProcess);
              Object[v7] = NextProcess;
              v7 = (unsigned int)(v7 + 1);
            }
          }
          NextProcess = PsGetNextProcess(NextProcess);
        }
        while ( NextProcess );
        if ( (_DWORD)v7 )
        {
          v10 = KeWaitForMultipleObjects(v7, Object, WaitAny, Executive, 0, 0, &Timeout, 0LL);
          do
          {
            ObfDereferenceObject(Object[(_QWORD)NextProcess]);
            NextProcess = (__int64 *)(unsigned int)((_DWORD)NextProcess + 1);
          }
          while ( (unsigned int)NextProcess < (unsigned int)v7 );
          if ( v10 == STATUS_TIMEOUT )
          {
            break;
          }
        }
      }
      v6 = 0;
      if ( !(_DWORD)v7 )
      {
        goto LABEL_26;
      }
    }
    ++v6;
  }
  while ( v6 <= 0xA || PsContinueWaiting );
  v2 = 0;
LABEL_26:
  if ( PopShutdownCleanly )
  {
    v11 = (_KPROCESS *)*((_QWORD *)ServerSiloGlobals + 106);
    if ( v11 )
    {
      PsTerminateProcess(v11, 0xC00002EB);
      PspWaitForUsermodeExit(*((_QWORD *)ServerSiloGlobals + 106));
    }
  }
  for ( j = 0LL; j != 6; ++j )
  {
    v13 = PspSystemDlls[j];
    if ( v13 )
    {
      v14 = (__int64)v13[4];
      if ( v14 )
      {
        MiUnmapViewOfSection(PsInitialSystemProcess, v14, 0, 0);
      }
      CurrentThread = KeGetCurrentThread();
      v16 = (__int64)*PspSystemDlls[j];
      v17 = (void *)ObFastReplaceObject((volatile __int64 *)v16, 0LL);
      if ( v17 )
      {
        --CurrentThread->KernelApcDisable;
        _InterlockedOr(v20, 0);
        if ( (*(_QWORD *)(v16 + 8) & 1) != 0 )
        {
          ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(v16 + 8));
        }
        KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        ObfDereferenceObject(v17);
      }
    }
  }
  ZwClose(*((HANDLE *)PspSystemPartition + 16));
  *((_QWORD *)PspSystemPartition + 16) = 0LL;
  UserWaitTime = (void *)PsInitialSystemProcess[1].UserWaitTime;
  if ( (unsigned __int64)UserWaitTime >= 2 )
  {
    ObfDereferenceObject(UserWaitTime);
    PsInitialSystemProcess[1].UserWaitTime = 1LL;
  }
  v19 = qword_140E08580;
  qword_140E08580 = 0LL;
  dword_140E08560 = 0;
  EtwUnregister(v19);
  return v2;
}
