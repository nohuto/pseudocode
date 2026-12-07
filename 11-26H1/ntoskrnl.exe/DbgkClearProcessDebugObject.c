/*
 * XREFs of DbgkClearProcessDebugObject
 * Callers:
 *     NtRemoveProcessDebug
 *     PspTerminateAllThreads
 * Callees:
 *     DbgkpMarkProcessPeb
 *     DbgkpWakeTarget
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 */

__int64 __fastcall DbgkClearProcessDebugObject(PRKPROCESS PROCESS, __int64 a2)
{
  unsigned __int64 UserTime; // rbx
  int v5; // edi
  PRKPROCESS *v7; // rax
  PRKPROCESS v8; // rdx
  PRKPROCESS **v9; // rcx
  PRKPROCESS **v10; // r9
  char *v11; // rcx
  __int64 v12; // rax
  PVOID P[2]; // [rsp+20h] [rbp-10h] BYREF

  *(_OWORD *)P = 0LL;
  ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
  UserTime = PROCESS[1].UserTime;
  if ( UserTime && (UserTime == a2 || !a2) )
  {
    PROCESS[1].UserTime = 0LL;
    v5 = 0;
  }
  else
  {
    UserTime = 0LL;
    v5 = -1073740973;
  }
  KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
  if ( v5 >= 0 )
  {
    DbgkpMarkProcessPeb(PROCESS);
  }
  if ( UserTime )
  {
    P[1] = P;
    P[0] = P;
    ExAcquireFastMutex((PKGUARDED_MUTEX)(UserTime + 24));
    v7 = *(PRKPROCESS **)(UserTime + 80);
    if ( v7 != (PRKPROCESS *)(UserTime + 80) )
    {
      do
      {
        v8 = *v7;
        if ( v7[7] == PROCESS )
        {
          if ( (PRKPROCESS *)v8->Header.WaitListHead.Flink != v7
            || (v9 = (PRKPROCESS **)v7[1], *v9 != v7)
            || (*v9 = (PRKPROCESS *)v8,
                v8->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v9,
                v10 = (PRKPROCESS **)P[1],
                *(PVOID **)P[1] != P) )
          {
LABEL_12:
            __fastfail(3u);
          }
          v7[1] = (PRKPROCESS)P[1];
          *v7 = (PRKPROCESS)P;
          *v10 = v7;
          P[1] = v7;
        }
        v7 = (PRKPROCESS *)v8;
      }
      while ( v8 != (PRKPROCESS)(UserTime + 80) );
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(UserTime + 24));
    ObfDereferenceObject((PVOID)UserTime);
    while ( 1 )
    {
      v11 = (char *)P[0];
      if ( P[0] == P )
      {
        break;
      }
      if ( *((PVOID **)P[0] + 1) != P )
      {
        goto LABEL_12;
      }
      v12 = *(_QWORD *)P[0];
      if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
      {
        goto LABEL_12;
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v12 + 8) = P;
      *((_DWORD *)v11 + 18) = -1073740972;
      DbgkpWakeTarget(v11);
    }
  }
  return (unsigned int)v5;
}
